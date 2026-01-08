#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

int main() {
    char word[] = "hello";
    int wordLength = strlen(word); // Comprimento da palavra

    int maxLives = 10;
    int currentLives = maxLives;
    bool win = false;

    char guessedLetters[10] = {0}; 
    int guessedCount = 0;

    while (currentLives > 0 && !win) 
    {
        printf("Lives: %d | Word: ", currentLives);
        
        bool missingLetter = false;
        for (int i = 0; i < wordLength; i++) 
        {
            char c = word[i];
            if (strchr(guessedLetters, c)) // Verifica se a letra já foi adivinhada
            {
                printf("%c ", c);
            } 
            else 
            {
                printf("_ "); 
                missingLetter = true;
            }
        }

        if (!missingLetter) {
            win = true;
            break;
        }

        char guess;
        printf("\nPlease guess a letter: ");
        scanf(" %c", &guess); 

        if (strchr(guessedLetters, guess)) // Verifica se a letra já foi adivinhada
        {
            printf("You already tried that letter!\n");
        } 
        else 
        {
            guessedLetters[guessedCount++] = guess; // Adiciona a letra às letras adivinhadas
            
            if (strchr(word, guess) == NULL) // Verifica se a letra está na palavra
            {
                currentLives--;
                printf("You missed! The letter '%c' is not in the word.\n", guess);
            }
        }
    }

    if (win) 
    {
        printf("\nCongratulations! You guessed the word: %s\n", word);
    } 
    else 
    {
        printf("\nGame Over! You ran out of lives. The word was: %s\n", word);
    }

    return 0;
}