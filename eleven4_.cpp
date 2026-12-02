#include <iostream>
#include <vector>

int main() {
    std::vector<int> scores = {85, 92, 78};
    int targetValue = 92;
    int foundIndex = -1;

    // Searching step-by-step
    for (int i = 0; i < scores.size(); i++) {
        if (scores[i] == targetValue) {
            foundIndex = i; // Match found!
            break;          // Stop looking
        }
    }

    std::cout << "Value " << targetValue << " found at index: " << foundIndex << "\n";
    return 0;
}