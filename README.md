## Video 
https://drive.google.com/file/d/19HCC6jQVAJoZoY9aTZhguB0Crhaqtavj/view?usp=drive_link
## Project Description
 Wordle is a beginner-friendly C++ word-guessing game where players try to uncover a secret 5-letter word within 6 attempts.
The objective is to guess the hidden dictionary word using color-coded letter clues after each guess.
## Features
1. Color-coded letter feedback (Green, Yellow, Gray)
2. External word list loading from a CSV file
3. Built-in backup word list if the file is missing or empty
4. Random secret word selection
5. Word length validation (5 letters)
6. Dictionary word validation
7. Automatic win and loss detection
8. Replay option
9. Console screen clearing between rounds
10. In-game rules and instructions
## Programming Language
C++
## C++ Concepts Used
- Variables and data types
- Dynamic arrays (`std::vector`)
- File input/output (`std::ifstream`)
- Functions
- For loops
- While loops
- Conditional statements (`if`, `else if`, `else`)
- String manipulation (`length()`, `find()`)
- Random number generation (`rand()`, `srand()`, `time()`)
- Input and output (`cin`, `cout`)
- Boolean values
- ANSI escape codes for terminal colors
## How to Play
1. Run the program.
2. Read the color rules displayed on the welcome screen.
3. Enter a valid 5-letter English word in **lowercase letters only**.
4. Check the color feedback for each letter:
   - **Green**: The letter is correct and in the right position.
   - **Yellow**: The letter is in the secret word, but in the wrong position.
   - **Gray**: The letter is not in the secret word.
5. Repeat until you guess the secret word or use all 6 guesses.
6. After the round ends, choose `y` to play again or `n` to exit.

