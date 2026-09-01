#include <stdio.h>
#include <string.h>

int main() {
  char name[30] = "";
  int age = 0;
  char full_name[30] = "";

  printf("Enter your name: ");
  scanf("%29s", name);

  printf("Enter your age: ");
  scanf("%d", &age);

  printf("Your name is %s, your age is %d", name, age);

  // scanf can't read white space, replaced by fgets
  printf("\nEnter your full names: ");
  scanf(" "); // Consumes leading whitespace
  fgets(full_name, sizeof(full_name), stdin);
  full_name[strlen(full_name) - 1] = '\0';

  printf("Your full name is %s", full_name);

  return 0;
}
