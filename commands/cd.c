#include <stdio.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <unistd.h>
#include "pwd.h"
#include <limits.h>



void changeDirectory(char *token){
    token = strtok(token, " ");
    
    if(token == NULL){
        chdir(getenv("HOME"));
        printf("%s", pwdCommand());
        exit(1);
    }

    char *pwd = pwdCommand();
    printf("pwd: %s\n", pwd);

    if(strcmp(token, "..") == 0){
        if(chdir("..") == 0){
            if(getcwd(pwd, PATH_MAX) != NULL){
                printf("dir: %s\n", pwd);
            } else {
                perror("NULL PWD");
            }
        }
    } else {

        char new_token[PATH_MAX];
        snprintf(new_token, sizeof(new_token), "%s/", token);
        
        if(chdir(token) == 0 || chdir(new_token) == 0) {
            if(getcwd(pwd, PATH_MAX) != NULL){
                printf("dir: %s\n", pwd);
            } else {
                perror("NULL PWD");
            }
        } else {
            perror("Error cd()");
        }
    }

    
    free(token);
    free(pwd);
}