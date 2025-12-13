#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#ifdef _WIN32
    #define ENDLINE_STRING "\r\n"
#else
    #define ENDLINE_STRING "\n"
#endif

#define MAX_INPUT_LENGTH 100

int evaluateCommand(const char *cmd);

int main(int argc, char *argv[]) {
    // Flush after every printf
    setbuf(stdout, NULL);

    char cmd[MAX_INPUT_LENGTH];

    while (true) {
        printf("$ ");

        // Reads the user input
        fgets(cmd, MAX_INPUT_LENGTH, stdin);

        // Changing the newline char at the end of the string to a null char
        cmd[strcspn(cmd, ENDLINE_STRING)] = '\0';

        evaluateCommand(cmd);
    }
    return 0;
}

/*\
 * @brief Evaluates the provided command
 * @param a command
 * @return error code
 */
int evaluateCommand(const char *cmd) {
    printf("%s: command not found\n", cmd);
    return 0;
}

