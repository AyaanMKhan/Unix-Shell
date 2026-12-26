#include <stdio.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <unistd.h>
#include "pwd.h"
#include <limits.h>



void changeDirectory(char *token){
    token = strtok(token, " \n");
    static char prevDir[PATH_MAX] = "";
    char currentDir[PATH_MAX];

    if (getcwd(currentDir, sizeof(currentDir)) == NULL) {
        perror("getcwd");
        return;
    }
    
    if(token == NULL){
        chdir(getenv("HOME"));
        exit(0);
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
    } else if(strcmp(token, "~") == 0){
        const char *home = getenv("HOME");
        if(home != NULL && chdir(home) == 0){
            snprintf(prevDir, sizeof(prevDir), "%s/", currentDir);
            if(getcwd(pwd, PATH_MAX) != NULL){
                printf("dir: %s\n", pwd);
            }
        }
    } else if(strcmp(token, "-") == 0) {
        if(prevDir[0] == '\0'){
            fprintf(stderr, "cd: OLDPWD not sen\n");
        } else if(chdir(prevDir) == 0){
            snprintf(prevDir, sizeof(prevDir), "%s/", currentDir);
            if(getcwd(pwd, PATH_MAX) != NULL){
                printf("dir: %s\n", pwd);
            }
        }
    } else {

        char new_token[PATH_MAX];
        snprintf(new_token, sizeof(new_token), "%s/", token);
        
        if(chdir(token) == 0 || chdir(new_token) == 0) {
            if(getcwd(pwd, PATH_MAX) != NULL){
                printf("dir: %s\n", pwd);
            } else {
                perror("NULL PWD\n");
            }
        } else {
            perror("Error cd()\n");
        }
    }

    
    
    free(pwd);
}