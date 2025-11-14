#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main(){
    int random,guess;
    int no_of_guess=0;
    srand(time(NULL));

    printf("Wellcome to number guessing game...\n");
    random=rand() % 100 + 1;     // Gerneting btw 1-100
    // printf("Number gernating :%d",random); 
    
    do{
        printf("\nEnter your guessing number :");
        scanf("%d",&guess);
        no_of_guess++;
        if(guess>random){
            printf("Number is high !!!");
        }
        else if(guess<random){
            printf("Number is low !!!");
        }
        else {
            printf("\n congratulation !!!\n you have guess the random number in %d attempts",no_of_guess);
        }
    }
    while(guess != random);
   printf("\n Bye Bye Thanku for playing.... ");
   printf("\nCreated By : Mohit Chaursaiya ");
  
}