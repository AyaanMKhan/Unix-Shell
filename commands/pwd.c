#include <stdio.h>
#include <dirent.h>
#include <unistd.h>
#include <limits.h>

char *pwdCommand(){
    return getcwd(NULL, 0);
}