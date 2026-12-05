#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    // Seed the random number generator with the current time
    srand(time(NULL));

    // Generate a random number between 1 and 100
    int randomNumber = (rand() % 100) + 1;
    int guessed, numOfGuess;
    numOfGuess = 0;

    do{
        printf("Guess a number: \n");
        scanf("%d", &guessed);

        if(guessed > randomNumber){
            printf("Too High!\n");
        } else if(guessed < randomNumber){
            printf("Too Low!\n");
        }
        numOfGuess += 1;
    } while (guessed != randomNumber);
    
    printf("Congratulations! You've guessed the number in %d tries", numOfGuess);

    

    return 0;
}
