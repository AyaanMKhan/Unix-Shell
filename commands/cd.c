#include <stdio.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <unistd.h>
#include "pwd.h"
#include <limits.h>



void changeDirectory(char *token){
    token = strtok(token, " ");
    printf("token: %s\n", token);

    char *pwd = pwdCommand();
    printf("%s\n", pwd);

    if(strcmp(token, "..") == 0){
        if(chdir("..") == 0){
            if(getcwd(pwd, PATH_MAX) != NULL){
                printf("%s\n", pwd);
            } else {
                perror("NULL PWD");
            }
        }
        
    }

    free(pwd);
}