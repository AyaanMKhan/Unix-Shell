#include <stdio.h>
#include <dirent.h>
#include <unistd.h>
#include <limits.h>

void pwdCommand(){
    char cwd[1024];
    
    getcwd(cwd, sizeof(cwd));

    printf("%s", cwd);
}