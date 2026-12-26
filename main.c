#define MAX_INPUT 256
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <unistd.h>
#include "commands/ls.h"
#include "commands/pwd.h"
#include "commands/cd.h"


int main(int argc, char *argv[]){

    printf("%d\n", argc);
    for(int i = 0; i < argc; i++){
        printf("%s\n", argv[i]);
    }

    char cmdInput[MAX_INPUT] = "";

    while(1){
        
        if(fgets(cmdInput, sizeof(cmdInput), stdin) == NULL){
            clearerr(stdin);
            continue;
        }

        if(cmdInput[0] == '\n'){
            continue;
        }

        cmdInput[strcspn(cmdInput, "\n")] = '\0';
        char *token = strtok(cmdInput, " ");
        
        printf("Command: %s\n", cmdInput);


        if(sizeof(cmdInput) > MAX_INPUT){
            printf("Command size too large");
            exit(1);
        }

        if(strcmp(cmdInput, "exit") == 0){
            printf("Program exiting\n");
            break;
        } else if(strcmp(cmdInput, "ls") == 0){
            listDirectory();
        } else if(strcmp(cmdInput, "pwd") == 0){
            char *pwd = pwdCommand();
            if(pwd){
                printf("%s\n", pwd);
                free(pwd);
            }
        } else if(strcmp(cmdInput, "cd") == 0){
            token = strtok(NULL, " ");
            changeDirectory(token);
        } else if(strcmp(cmdInput, "") == 0 || strcmp(cmdInput, " ") == 0){
            perror("Command is empty");
            exit(0);
        } else{
            printf("Command is not understood\n");
        }
    }

    printf("Program end\n");

    return 0;
}