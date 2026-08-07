#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <string.h>
#include <fcntl.h>
#include <assert.h>
#include <sys/wait.h>

int main(){
    fork();
    close(STDOUT_FILENO); 
	open("./tp.output", O_CREAT|O_WRONLY|O_TRUNC, S_IRWXU);
        char *myargs[3];
        myargs[0] = strdup("wc"); 
        myargs[1] = strdup("fil.txt"); 
        myargs[2] = NULL;           
        execvp(myargs[0], myargs);
}