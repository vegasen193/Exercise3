#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    int Heads = 0, Tails = 0;
    int i;
    srand(time(NULL));

    printf("Tossing a coin...\n");
    for(i = 1;i <= 3;i++){
        if(rand() % 2 == 0){
            printf("Round %d: Heads\n", i);
            Heads++;
        }
        else {
            printf("Round %d: Tails\n", i);
            Tails++;
        }
    }
    printf("Heads: %d, Tails: %d\n", Heads, Tails);
    
    if (Heads > Tails) {
        printf("You won\n");
    } 
    else {
        printf("You lost\n");
    }
}