#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    int Heads = 0, Tails = 0;
    int i;
    char name[105];
    
    printf("Who are you?\n> ");
    scanf("%s", name);
    printf("Hello, %s!\n", name);

    srand(time(NULL));
    
    printf("Tossing a coin...\n");
    
    for(i = 1; i <= 3; i++){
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
        printf("%s won!\n", name);
    } 
    else {
        printf("%s lost!\n", name);
    }
    
    
    return 0;
}