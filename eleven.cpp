#include <iostream>
#include <vector>

int main() {
    std::vector<int> scores = {85, 92, 78};

    // Traversing through the array elements
    for (int i = 0; i < scores.size(); i++) {
        std::cout << "Element at index " << i << " is: " << scores[i] << "\n";
    }
    return 0;
}