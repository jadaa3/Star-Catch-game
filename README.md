# Star Catch

Star Catch is a five-round C++ terminal game adapted from a Scratch classroom activity for CIS-251. Players practice reading coordinates by finding a star on a numbered 5×5 grid.

## Build and run

Install a C++17 compiler such as GCC or Clang. The game uses only the C++ standard library. Download or clone this repository and open a terminal in the folder containing `main.cpp`.

### macOS or Linux

```sh
g++ -std=c++17 -Wall -Wextra main.cpp -o star_catch
./star_catch
```

With Clang, use `clang++` in place of `g++`.

### Windows PowerShell with MinGW-w64 GCC

```powershell
g++ -std=c++17 -Wall -Wextra main.cpp -o star_catch.exe
.\star_catch.exe
```

## How to play

Find the asterisk, read its row from the left and its column from the top, then type both numbers separated by a space. For a star in row 2, column 4, enter `2 4` and press Enter. A catch earns one point. A miss reveals the correct coordinates. Invalid input lets you try again on the same grid. After five rounds, the game displays your score.

## Example game

![Opening instructions and first grid](opening.png)

![Feedback after an invalid entry](feedback.png)

![Last round and final score](score.png)

## How the code works

In `main.cpp`, the `Position` struct stores a row and column. The `displayGrid` function uses nested loops to draw the board. The `readGuess` function checks each entry. The round loop in `main` chooses a random position, compares the guess and updates the score.
