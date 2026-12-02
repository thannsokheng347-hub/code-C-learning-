#include <opencv2/opencv.hpp>
#include <iostream>

int main() {
    // 1. ទាញយករូបភាពពីថត C:\c++
    cv::Mat img = cv::imread("input.webp");


    if (img.empty()) {
        std::cerr << "Could not open or find the image 'input.jpg'!" << std::endl;
        return -1;
    }

    // 2. ករង្វិលជុំប្ដូររូបភាពទៅជាសខ្មៅ
    for (int y = 0; y < img.rows; y++) {
        for (int x = 0; x < img.cols; x++) {
            cv::Vec3b& pixel = img.at<cv::Vec3b>(y, x);

            uchar blue = pixel[0];
            uchar green = pixel[1];
            uchar red = pixel[2];

            uchar gray = (red + green + blue) / 3;

            pixel[0] = gray;
            pixel[1] = gray;
            pixel[2] = gray;
        }
    }

    // 3. គូរប្រអប់ការ៉េពណ៌ក្រហមទំហំ 50x50 
    for (int y = 10; y < 60; y++) {
        for (int x = 10; x < 60; x++) {
            cv::Vec3b& pixel = img.at<cv::Vec3b>(y, x);
            pixel[0] = 0;
            pixel[1] = 0;
            pixel[2] = 255;
        }
    }

    // 4. រក្សាទុករូបភាពដែលបានកែប្រែរួច
    bool success = cv::imwrite("output_processed.jpg", img);

    if (success) {
        std::cout << "Successfully processed image and saved as 'output_processed.jpg'" << std::endl;
    }
    else {
        std::cerr << "Failed to save the image!" << std::endl;
    }

    return 0;
}
