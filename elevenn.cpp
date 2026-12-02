#include <iostream>
#include <vector>

int main() {
    std::vector<int> scores = {85, 92, 78}; // Index 1 is 92

    int targetIndex = 1;
    int newValue = 99;

    scores.insert(scores.begin() + targetIndex, newValue);

    std::cout << "New element at index 1: " << scores[1] << "\n"; 
    std::cout << "Shifted element at index 2: " << scores[2] << "\n"; 
    return 0;
}