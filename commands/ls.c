#include <stdio.h>
#include <unistd.h>
#include <limits.h>
#include <dirent.h>

void listDirectory(){

    struct dirent *de;

    DIR *dr = opendir(".");

    if(dr == NULL){
        printf("Could not open directory\n");
    }

    while ((de = readdir(dr)) != NULL)
            printf("%s\n", de->d_name);

    closedir(dr);    

}