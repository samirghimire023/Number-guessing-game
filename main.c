#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    srand(time(0));          // seed for randomness
    int num = (rand() % 100) + 1;   // 1 to 100
    int no_of_guesses = 0;
    int guessed;
    do
    {
    printf("Guess the number: ");
    scanf("%d", &guessed);
    if(guessed > num){
        printf("Enter lower number please!\n");
    }
    else if(guessed < num) {
        printf("Enter higher number please!\n");
    }
    else {
        printf("Congrates!!\n");
    }
    no_of_guesses++;
    } while (guessed != num);
    
    printf("You guessed the right number in %d guesses", no_of_guesses);
    return 0;
}
