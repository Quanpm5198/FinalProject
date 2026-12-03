#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <cstdlib>
#include <ctime>

using namespace std;
// ANSI Color 
const string GREEN = "\033[42m\033[30m";
const string YELLOW = "\033[43m\033[30m";
const string GRAY = "\033[100m\033[37m";
const string RESET = "\033[0m";

vector<string> loadWordList(string filename)
{
    vector<string> wordList;
    ifstream file(filename);
    string word;
    while (file >> word)
    {
        wordList.push_back(word);
    }

    if (wordList.empty())
    {
        wordList =
        { "apple",
          "beach",
          "chair",
          "drive",
          "eagle",
          "frame",
          "grape",
          "house"
        }; // backup plan :>
    }
    return wordList;
}

bool isValidWord(string guess, const vector<string>& wordList) // Check if the guessed word is in the word list
{
    for (string word : wordList)
    {
        if (word == guess)
        {
            return true;
        }
    }
    return false;
}
void evaluateGuess(string guess, string secretWord) // Evaluate the guessed word and print the result with colors
{
    cout << "Result: ";
    for (int i = 0; i < 5; i++)
    {
        char letter = guess[i];
        if (letter == secretWord[i])
        {
            cout << GREEN << " " << letter << " " << RESET;
        }
        else if (secretWord.find(letter) != string::npos) // string::npos means the letter is not in correct position
        {
            cout << YELLOW << " " << letter << " " << RESET;
        }
        else
        {
            cout << GRAY << " " << letter << " " << RESET;
        }
    }
    cout << endl;
}

int main()
{
    srand(time(0));
    const int maxGuesses = 6;
    const int wordLength = 5;
    string filename = "Wordlists.csv";
    char playAgain = 'y';
    vector<string> wordList = loadWordList(filename);
    cout << "           WELCOME TO WORDLE!           " << endl;
    cout << " IF you don't know how to play, here are the rules:" << endl;
    cout << " If you guess the correct letter in the correct position, it will turn GREEN." << endl;
    cout << " If you guess the correct letter but it is in the wrong position, it will turn YELLOW." << endl;
    cout << " If you guess the wrong letter, it will turn GRAY." << endl;
    cout << "You have " << maxGuesses << " guesses to find the " << wordLength << " letter word.\n" << endl;
    cout << " Please enter your guess in LOWERCASE LETTERS ONLY." << endl;
    cout << " hope you have a good VOCABULARY, because this game is NOT EASY!" << endl;
    while (playAgain == 'y' || playAgain == 'Y')
    {
        string secretWord = wordList[rand() % wordList.size()]; // select a random word from the word list
        int currentGuess = 0;
        bool hasWon = false;
        cout << "A new " << wordLength << " letter secret word has been chosen. Let's play!" << endl;
        while (currentGuess < maxGuesses && !hasWon)
        {
            string playerGuess;
            cout << "Guess " << (currentGuess + 1) << " of " << maxGuesses << endl;
            cout << " Enter your guess: ";
            cin >> playerGuess;

            if (playerGuess.length() != wordLength)// check if the guessed word is too short or too long
            {
                cout << "[ERROR] Please enter EXACTLY " << wordLength << " letters." << endl;
                continue;
            }
            if (!isValidWord(playerGuess, wordList)) // check if the guessed word is existing in english!
            {
                cout << "[ERROR] Not a valid dictionary word." << endl;
                continue;
            }
            evaluateGuess(playerGuess, secretWord);

            if (playerGuess == secretWord)
            {
                cout << "Congratulations! You won just by PURE LUCK!" << endl;
                cout << " The word will not be easy next time, so keep studying more!" << endl;
                hasWon = true;
                break;
            }
            currentGuess++;
        }
        if (!hasWon)
        {
            cout << "Game Over! You've used all your guesses." << endl;
            cout << " You are a loserrrrrrrrr" << endl;
            cout << " YOU NEED TO STUDY MORE VOCABULARY " << endl;
            cout << " YOU SUCK!!!! MUAHAHAHAHAHAHAHAHAHAHAHA" << endl;
        }
        system("pause");
        system("cls");
        cout << "The secret word was: " << secretWord << endl;
        cout << "Would you like to play again? (y/n): ";
        cin >> playAgain;
        cout << endl;
    }
    cout << "Thanks for playing!" << endl;
    return 0;
}