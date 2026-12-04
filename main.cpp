#include <iostream>
#include <random>
#include <sstream>
#include <string>

constexpr int gridSize = 5;
constexpr int totalRounds = 5;

struct Position {
    int row;
    int column;
};

void displayGrid(const Position& star) {
    std::cout << "\n    ";
    for (int column = 1; column <= gridSize; ++column) {
        std::cout << column << ' ';
    }
    std::cout << '\n';

    for (int row = 1; row <= gridSize; ++row) {
        std::cout << row << " | ";
        for (int column = 1; column <= gridSize; ++column) {
            bool hasStar = (row == star.row && column == star.column);
            std::cout << (hasStar ? '*' : '.') << ' ';
        }
        std::cout << '\n';
    }
}

bool readGuess(Position& guess) {
    std::string line;
    while (true) {
        std::cout << "Enter row and column (example: 2 4): ";
        if (!std::getline(std::cin, line)) {
            return false;
        }

        std::istringstream input(line);
        char extra;
        if (input >> guess.row >> guess.column && !(input >> extra) &&
            guess.row >= 1 && guess.row <= gridSize &&
            guess.column >= 1 && guess.column <= gridSize) {
            return true;
        }
        std::cout << "Enter two whole numbers from 1 to 5, separated by a space.\n";
    }
}

int main() {
    std::mt19937 generator(std::random_device{}());
    std::uniform_int_distribution<int> coordinate(1, gridSize);
    int score = 0;

    std::cout << "Welcome to Star Catch!\n"
              << "Find the * on the grid. Read the row from the left,\n"
              << "then read the column from the top. Each catch earns one point.\n";

    for (int round = 1; round <= totalRounds; ++round) {
        Position star{coordinate(generator), coordinate(generator)};
        std::cout << "\nRound " << round << " of " << totalRounds << '\n';
        displayGrid(star);

        Position guess{};
        if (!readGuess(guess)) {
            std::cout << "\nGame ended early. Stars caught: " << score << '\n';
            return 0;
        }

        if (guess.row == star.row && guess.column == star.column) {
            ++score;
            std::cout << "You caught the star!\n";
        } else {
            std::cout << "The star was in row " << star.row
                      << ", column " << star.column << ".\n";
        }
    }

    std::cout << "\nFinal score: " << score << " out of " << totalRounds << '\n';
    return 0;
}
