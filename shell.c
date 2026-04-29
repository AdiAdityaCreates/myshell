#include <stdio.h>
#include <unistd.h>  // for fork, execvp
#include <string.h>  // for strtok
#include <sys/wait.h> // for wait

int main() {
    char input[1024]; // store user input
    char *args[100];  // store command and arguments

    while (1) { // infinite loop for the shell to keep running
        printf("Adishell> "); // shell name to be displayed
        fflush(stdout); // force the prompt to show on screen

        fgets(input, sizeof(input), stdin); // read user input

        // remove the \n at the end
        input[strcspn(input, "\n")] = 0;

        // split input into command and arguments
        int i = 0;
        args[i] = strtok(input, " ");
        while (args[i] != NULL) {
            i++;
            args[i] = strtok(NULL, " ");
        }

        // create child process and execute command
        pid_t pid = fork();
        if (pid == 0) {
            // child process
            execvp(args[0], args);
        } else {
            // parent process waits for child to finish
            wait(NULL);
        }
    }
    return 0;
}