#define MAX_INPUT 256
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <unistd.h>


int main(){
    char cmdInput[MAX_INPUT] = "";
    while(1){
        
        fgets(cmdInput, sizeof(cmdInput), stdin);
        cmdInput[strcspn(cmdInput, "\n")] = '\0';

        if(strcmp(cmdInput, "exit") == 0){
            printf("Program exiting\n");
            break;
        }
    }

    printf("Program end\n");

    return 0;
}