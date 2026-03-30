#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main(){
  int random,guess;
  int no_of_guess=0;
    srand(time(NULL));
    
    printf("Welcome to the World of Guessing Game!\n");
    random=rand()%100+1;
    do{
        printf("Enter your guess (between 1 and 100): ");
        scanf("%d",&guess);
        no_of_guess++;
        if(guess>random){
            printf("Too high! Try again.\n");
        }
        else if(guess<random){
            printf("Too low! Try again.\n");
        }
        else{
            printf("Congratulations! You guessed the number in %d attempts.\n",no_of_guess);
        }
    }
    while(guess!=random);
    printf("Bye Bye! Thanks for playing.\n");
    printf("Developed by: AYUSH MODI\n");
    return 0;
}