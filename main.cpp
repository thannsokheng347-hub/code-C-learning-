#include <opencv2/opencv.hpp>
#include <tesseract/baseapi.h>
#include <leptonica/allheaders.h>
#include <iostream>

int main() {
    // 1. Connect to your working ESP32-CAM stream URL
    std::string streamURL = "http://172.25.192"; 
    
    cv::VideoCapture cap(streamURL);
    if (!cap.isOpened()) {
        std::cerr << "Error: Cannot connect to ESP32-CAM stream!" << std::endl;
        return -1;
    }

    // 2. Initialize Tesseract Engine
    tesseract::TessBaseAPI *ocr = new tesseract::TessBaseAPI();
    if (ocr->Init("./tessdata/", "eng", tesseract::OEM_LSTM_ONLY)) {
        std::cerr << "Error: Missing ./tessdata/eng.traineddata folder!" << std::endl;
        return -1;
    }
    
    // Force scanner to ONLY read number digits
    ocr->SetVariable("tessedit_char_whitelist", "0123456789");
    std::cout << "Connected! Press 'q' on the video window to close." << std::endl;

    cv::Mat frame, gray, processed;
    while (true) {
        cap >> frame; 
        if (frame.empty()) break;

        // Clean image frame noise
        cv::cvtColor(frame, gray, cv::COLOR_BGR2GRAY);
        cv::GaussianBlur(gray, processed, cv::Size(3, 3), 0); 
        cv::threshold(processed, processed, 0, 255, cv::THRESH_BINARY | cv::THRESH_OTSU);

        ocr->SetImage(processed.data, processed.cols, processed.rows, 1, processed.step);
        
        char* outText = ocr->GetUTF8Text();
        std::string scannedResult(outText);
        
        if (!scannedResult.empty() && scannedResult.find_first_not_of(" \t\n\r") != std::string::npos) {
            std::cout << "Scanned Number: " << scannedResult;
        }

        cv::imshow("Live ESP32-CAM Feed", frame);
        cv::imshow("OCR Engine View", processed);

        delete[] outText;
        if (cv::waitKey(1) == 'q') break;
    }
    
    ocr->End();
    cap.release();
    cv::destroyAllWindows();
    return 0;
}
