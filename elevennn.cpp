#include <iostream>
#include <vector>

int main() {
    std::vector<int> scores = {85, 99, 92, 78}; // Index 1 is 99

    int targetIndex = 1;


    scores.erase(scores.begin() + targetIndex);

    
    std::cout << "New element at index 1 after deletion: " << scores[1] << "\n";
    return 0;
}