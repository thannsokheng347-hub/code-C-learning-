#include <iostream>
#include <vector>

int main() {
    std::vector<int> scores = {85, 92, 78}; // Index 2 is 78

    int targetIndex = 2;
    int updatedValue = 80;

    // Directly updating index 2
    scores[targetIndex] = updatedValue;

    // Array is now: {85, 92, 80}
    std::cout << "Updated value at index 2: " << scores[2] << "\n";
    return 0;
}