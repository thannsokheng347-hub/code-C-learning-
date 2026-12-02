#include <iostream>
#include <cstdlib>
#include <ctime>

int main() {
    // Seed the random number generator using the current time
    std::srand(static_cast<unsigned int>(std::time(0)));
    
    // Generate a random secret number between 1 and 100
    int secretCode = (std::rand() % 100) + 1;
    int userGuess = 0;
    int totalTries = 0;

    std::cout << "====================================\n";
    std::cout << "🎯 WELCOME TO THE NUMBER GUESSER! 🎯\n";
    std::cout << "====================================\n";
    std::cout << "I am thinking of a number between 1 and 100.\n\n";

    // Loop until the player guesses the correct number
    while (userGuess != secretCode) {
        std::cout << "Enter your guess: ";
        
        // Handle non-integer input errors safely
        if (!(std::cin >> userGuess)) {
            std::cout << "❌ Invalid input! Please enter a valid number.\n\n";
            std::cin.clear(); // Clear the error flag
            std::cin.ignore(10000, '\n'); // Discard bad input characters
            continue;
        }

        totalTries++; // Increment attempt counter

        // Evaluate the player's guess
        if (userGuess > secretCode) {
            std::cout << "📉 Too high! Try a lower number.\n\n";
        } else if (userGuess < secretCode) {
            std::cout << "📈 Too low! Try a higher number.\n\n";
        } else {
            std::cout << "🎉 CONGRATULATIONS! You found the secret number: " << secretCode << "\n";
            std::cout << "🏆 It took you exactly " << totalTries << " attempts.\n";
        }
    }

    return 0;
}