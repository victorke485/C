#include <stdio.h>

int main() {
  // Arrays are special variables which can hold more than one value under the
  // same variable name Define an array
  int numbers[10];

  // Assign the array
  numbers[0] = 10;
  numbers[1] = 20;
  numbers[2] = 30;
  numbers[3] = 40;
  numbers[4] = 50;
  numbers[5] = 60;
  numbers[6] = 70;

  // Print the fifth number from the array
  printf("The fifth number is %d\n", numbers[4]);

  // Multidimensional Arrays
  // type name[size1][size2]...[size3]
  char vowels[2][5] = {{'A', 'E', 'I', 'O', 'U'}, {'a', 'b', 'c', 'd', 'u'}};
  printf("First vowel in upper case:%c\n", vowels[0][0]);
  printf("Last vowel in lower case:%c\n", vowels[1][4]);
  return 0;
}
