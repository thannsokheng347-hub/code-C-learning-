#include <iostream>
#include <complex>

int main() {
    const int WIDTH = 80;
    const int HEIGHT = 30;
    const int MAX_ITER = 100;
    for (int y = 0; y < HEIGHT; ++y) {
        double imag = -1.5 + (y * 3.0 / HEIGHT);
        for (int x = 0; x < WIDTH; ++x) {
            double real = -2.0 + (x * 3.0 / WIDTH);
            std::complex<double> c(real, imag);
            std::complex<double> z(0.0, 0.0);         
            int iter = 0;
            if (iter == MAX_ITER) {
                std::cout << "#"; // Inside the set
            } else if (iter > 20) {
                std::cout << "*"; // Escaped slowly
            } else if (iter > 5) {
                std::cout << "."; // Escaped quickly
            } else {
                std::cout << " "; // Escaped instantly
            }
        }
        std::cout << "\n"; // Move to the next row
    }
    return 0;
}
