#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_INPUT_LENGTH 100

int main(int argc, char *argv[]) {
  char cmd[MAX_INPUT_LENGTH];

  // Flush after every printf
  setbuf(stdout, NULL);

  printf("$ ");

  // Reads the user onput
  fgets(cmd, sizeof cmd, stdin);

  // Changing the newline char at the end of the string to a null char
  cmd[strcspn(cmd, "\n")] = '\0';

  printf("%s : command not found", cmd);

  return 0;
}
