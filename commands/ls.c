#include <stdio.h>
#include <unistd.h>
#include <limits.h>
#include <dirent.h>

void lsCommand(){

    struct dirent *de;

    DIR *dr = opendir(".");

    if(dr == NULL){
        printf("Could not open directory");
    }

    while ((de = readdir(dr)) != NULL)
            printf("%s\n", de->d_name);

    closedir(dr);    

}