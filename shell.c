#include <stdio.h>

int main() {
    char input[1024]; // store user input
    
    while (1) { // infinite loop for the shell to keep running
        printf("Adishell> "); // shell name to be displayed
        fflush(stdout); // force the prompt to show on screen

        fgets(input, sizeof(input), stdin); // read user input
        printf("you typed: %s", input); // just to test
    }
    return 0;
}