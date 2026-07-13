#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void guess (int N){

    int number, guess, numberofguesses = 0;
    
    srand(time(NULL));

    number = rand() % N;

    printf("Guess the number between 1 and %d\n", N);

    do {
        if (numberofguesses > 9){
            printf("\nYou Lose!\n");
            break;
        }
        scanf("%d", &guess);

        if(guess > number) {
            printf("Lower Number please!\n");
            numberofguesses++;
        }
        
        else if (number > guess){
            printf("Higher number please!\n");
            numberofguesses++;
        }

        else {
            printf("You guesses the number in %d attempts!\n", numberofguesses);
        }
        
     } while (guess != number);
    }

int main () {

    int N = 100;

    guess(N);

    return 0;
}