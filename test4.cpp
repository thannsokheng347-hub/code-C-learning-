#include <iostream>

// អនុគមន៍នេះគ្រាន់តែបង្ហាញសារប៉ុណ្ណោះ វាគ្មានការ return តម្លៃអ្វីឡើយ (NOTHING)
void printGreeting() {
    std::cout << "hello" << std::endl;
    // មិនចាំបាច់មានពាក្យ "return" នៅទីនេះទេ
}

int main() {
    printGreeting(); // ហៅអនុគមន៍មកប្រើ
    return 0;
}
