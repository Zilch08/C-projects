//Guess the number game........................

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    srand(time(0));                               
    // Seed the random number generator
    int randomNumber = (rand() % 100) + 1;      
    // Generates number between 1 and 100
    int no_of_guesses = 0;
    int guessed;
    // print the random numbe;
    // printf("Random number: %d\n", randomNumber);

    do
    {
        printf("Guess the number\n");
        scanf("%d", &guessed);

        if(guessed>randomNumber){
            printf("Lower number please\n");
        }
        else if(randomNumber>guessed) {
            printf("Higher number please\n");
        }
        no_of_guesses++;

    }
    while (guessed != randomNumber);

    printf("You guessed the number in %d guesses", no_of_guesses);

    return 0;
}