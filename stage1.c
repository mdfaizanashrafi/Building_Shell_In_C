#include<stdio.h>
#include<stdlib.h>
#include<string.h>

#define MAX_INPUT 1024
int main(){
    char input[MAX_INPUT];

    printf("Lish: Little Shell v1.0");
    printf("Type 'exit' to quit.\n");

    while(1){
        printf("$");

        if (fgets(input, MAX_INPUT,stdin)==NULL){
            break;
        }
        input[strcspn(input,"\n")]=0;
        
        if (strcmp(input,"exit")==0){
            printf("Goofbye!\n");
            break;
        }
        
        printf("You entered: %s\n", input);
    }

    return 0;
}