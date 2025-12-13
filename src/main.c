#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_INPUT_LENGTH 100

int main(int argc, char *argv[]) {
  // Flush after every printf
  setbuf(stdout, NULL);

  printf("$ ");

  char cmd[MAX_INPUT_LENGTH];
  // Reads the user input
  fgets(cmd, MAX_INPUT_LENGTH, stdin);

  // Changing the newline char at the end of the string to a null char
  cmd[strlen(cmd) - 1] = '\0';

  printf("%s: command not found\n", cmd);

  return 0;
}
