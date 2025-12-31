#include <iostream>
#include <cstdlib>
#include <ctime>
#include <limits>

int main() {
    // Seed the random number generator
    std::srand(static_cast<unsigned int>(std::time(nullptr)));
    
    int secretNum = std::rand() % 100 + 1; // Random number 1-100
    int guess = 0;
    int attempts = 0;

    std::cout << "--- The Arch Linux Guessing Game ---" << std::endl;
    std::cout << "I'm thinking of a number between 1 and 100." << std::endl;

    while (guess != secretNum) {
        std::cout << "Enter your guess: ";
        
        // Safety check: make sure the user actually enters a number
        if (!(std::cin >> guess)) {
            std::cout << "Please enter a valid number!" << std::endl;
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            continue;
        }

        attempts++;

        if (guess > secretNum) {
            std::cout << "Too high! Try again." << std::endl;
        } else if (guess < secretNum) {
            std::cout << "Too low! Try again." << std::endl;
        } else {
            std::cout << "CONGRATS! You found it in " << attempts << " tries!" << std::endl;
        }
    }

    // Keep window open
    std::cout << "\nPress Enter to exit...";
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    std::cin.get();

    return 0;
}