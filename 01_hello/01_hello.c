// C is a general purpose programming language
// Is a low-level language
// Example application: Windows, Python interpreter, Git, Operating Systems
// Is a compiled language - the compiler (GCC) must take the code, process it
// and then create an executable file

// This is a single line comment
/* this
is
a
multi-line
comment*/

#include <stdio.h> // header file, include input output library

int main() { // main function: gets called automatically when the program starts
             // executing
  printf("Hello World!\n"); // \n: newline
  printf("C is amazing!");
  return 0; // returns interger to the OS, can be ommited
}

// int keyword indicates that the function main will return an integer
// #include tells the C preprocessor to pull the contents of another file and
// insert it into the code right there
/*
There are 2 stages to compilation:
- Preprocessor: #include, #define, etc. #(hash sign, octothorpe)
- The compiler: Produces assemble code / machine code
*/

// Compilation - process of taking C source code and turning it into a program
// that you OS can execute.
// gcc -o hello 01_hello_world.c
