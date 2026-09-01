#include <stdbool.h>
#include <stdio.h>

// Variable = a reusable container for a value.

int main() {
  int age = 25;            // integer stores a whole number, use 4 bytes
  float gpa = 3.5;         // float stores a decimal number, use 4 bytes
  double pi = 3.141592654; // double store decimal numbers with more decimal
                           // points, use 8 bytes
  char grade = 'A';        // char store single charcter, use 1 byte
  char name[] = "C is awesome"; // array stores multiple charcaters, use 1 byte
  bool isProgrammer =
      true; // bool stores true or false, use 1 byte, requires <stdbool.h>

  printf("You are %d years old\n", age);
  printf("Your GPA is %f\n", gpa);
  printf("The value of pi is %.15lf\n", pi);
  printf("Your grade is %c\n", grade);
  printf("The message is: %s\n", name);
  printf("Is a prgrammer: %d\n", isProgrammer);
  return 0;
}

/*
Format specifiers
Begin with % symbol
Specify the data type of a Variable
int %d --> int %5d specifies number of lines to print, %+d shows sign of the
Variable
float %f --> double %lf   %.15lf (Specifies number of decimal points to
display)
char %c char[] %s
*/
