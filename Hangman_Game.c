#include <stdio.h>
#include <string.h>
#include <ctype.h> // for tolower funnction

#include <stdio.h>      // For input/output functions
#include <string.h>     // For string handling functions
#include <ctype.h>      // For character handling functions

int main() {
    char word[] = "computer"; // The word to guess
    char guessed[20] = "";    // Stores guessed letters (not used in this simple version)
    int tries = 6;             // Number of allowed wrong guesses
    int won = 0;               // Flag to check if the player has won
    int word_len = strlen(word); // Length of the word

    char display[20];          // Array to show the current guessed state
    // Initialize display with underscores
    for (int i = 0; i < word_len; i++) display[i] = '_';
    display[word_len] = '\0'; // Null-terminate the string

    printf("Welcome to Hangman!\n");

    // Main game loop
    while (tries > 0 && !won) {
        printf("\nWord: %s\n", display);      // Show current state
        printf("Tries left: %d\n", tries);   // Show remaining tries
        printf("Guess a letter: ");
        char guess;
        scanf(" %c", &guess);                 // Read a character from user
        guess = tolower(guess);               // Convert to lowercase

        int found = 0;                        // Flag to check if guess is correct
        // Check if guessed letter is in the word
        for (int i = 0; i < word_len; i++) {
            if (word[i] == guess && display[i] == '_') {
                display[i] = guess;           // Reveal the letter
                found = 1;
            }
        }
        if (!found) {
            tries--;                          // Decrement tries if wrong
            printf("Wrong guess!\n");
        } else {
            printf("Good guess!\n");
        }

        // Check if the word is fully guessed
        if (strcmp(word, display) == 0) {
            won = 1;
        }
    }

    // Game result
    if (won) {
        printf("\nCongratulations! You guessed the word: %s\n", word);
    } else {
        printf("\nGame Over! The word was: %s\n", word);
    }

    return 0;
}

int main() {
    char word[] = "computer";
    char guessed[20] = "";
    int tries = 6;
    int won = 0;
    int word_len = strlen(word);

    char display[20];
    for (int i = 0; i < word_len; i++) display[i] = '_';
    display[word_len] = '\0';

    printf("Welcome to Hangman!\n");

    while (tries > 0 && !won) {
        printf("\nWord: %s\n", display);
        printf("Tries left: %d\n", tries);
        printf("Guess a letter: ");
        char guess;
        scanf(" %c", &guess);
        guess = tolower(guess);

        int found = 0;
        for (int i = 0; i < word_len; i++) {
            if (word[i] == guess && display[i] == '_') {
                display[i] = guess;
                found = 1;
            }
        }
        if (!found) {
            tries--;
            printf("Wrong guess!\n");
        } else {
            printf("Good guess!\n");
        }

        if (strcmp(word, display) == 0) {
            won = 1;
        }
    }

    if (won) {
        printf("\nCongratulations! You guessed the word: %s\n", word);
    } else {
        printf("\nGame Over! The word was: %s\n", word);
    }

    return 0;
}