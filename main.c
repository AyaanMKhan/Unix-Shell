#define MAX_INPUT 256
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <unistd.h>
#include "commands/ls.h"
#include "commands/pwd.h"


int main(){
    char cmdInput[MAX_INPUT] = "";
    while(1){
        
        fgets(cmdInput, sizeof(cmdInput), stdin);
        cmdInput[strcspn(cmdInput, "\n")] = '\0';

        if(strcmp(cmdInput, "exit") == 0){
            printf("Program exiting\n");
            break;
        } else if(strcmp(cmdInput, "ls") == 0){
            lsCommand();
        } else if(strcmp(cmdInput, "pwd") == 0){
            pwdCommand();
        }
    }

    printf("Program end\n");

    return 0;
}