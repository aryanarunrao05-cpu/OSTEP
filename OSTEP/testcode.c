#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
int main() {
    char *args[] = {"./cpu", "hello", NULL};

    execvp(args[0], args);

    perror("execvp");   // Only runs if execvp fails
}