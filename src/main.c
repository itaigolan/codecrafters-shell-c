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

        if (evaluateCommand(cmd)) {
            break;
        }
    }
    return 0;
}

/*\
 * @brief Prints whether the provided command is a built in shell command
 * @param a command
 * @return void
 */
void executeTypeCommand(char * cmd) {
    if (strcmp(cmd, "exit") == 0
        || strcmp(cmd, "echo") == 0
        || strcmp(cmd, "type") == 0) {
        printf("%s is a shell builtin\n", cmd);
    }
    else {
        printf("%s: not found\n", cmd);
    }
}

/*\
 * @brief Evaluates the provided command
 * @param a command
 * @return whether to terminate the program
 */
int evaluateCommand(const char *cmd) {
    char* token = strtok(cmd, " ");

    if (token == NULL) {
        return 0;
    }
    else if (strcmp(token, "exit") == 0) {
        return 1;
    }
    else if (strcmp(token, "echo") == 0) {
        token = strtok(NULL, " ");
        while (token != NULL) {
            printf("%s ", token);
            token = strtok(NULL, " ");
        }
        printf("\n");
    }
    else if (strcmp(token, "type") == 0) {
        token = strtok(NULL, " ");
        executeTypeCommand(token);
    }
    else {
        printf("%s: command not found\n", cmd);
    }
    return 0;
}

