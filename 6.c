
// Aim: Write a program to demonstrate different data types and type modifiers. Print sizes using sizeof() and perform sample arithmetic operations.

// Program:

#include <stdio.h>

int main()
{
    int a = 10;
    float b = 5.5;
    double c = 12.3456;
    char d = 'A';

    short int x = 20;
    long int y = 100000;
    unsigned int z = 50;
  
    printf("Integer = %d\n", a);
    printf("Float = %.2f\n", b);
    printf("Double = %lf\n", c);
    printf("Character = %c\n", d);


    printf("\nSize of int = %zu bytes\n", sizeof(a));
    printf("Size of float = %zu bytes\n", sizeof(b));
    printf("Size of double = %zu bytes\n", sizeof(c));
    printf("Size of char = %zu bytes\n", sizeof(d));

    printf("Size of short int = %zu bytes\n", sizeof(x));
    printf("Size of long int = %zu bytes\n", sizeof(y));
    printf("Size of unsigned int = %zu bytes\n", sizeof(z));

  
    printf("\nAddition = %d\n", a + x);
    printf("Subtraction = %d\n", a - x);
    printf("Multiplication = %d\n", a * x);
    printf("Division = %d\n", a / 2);

    return 0;
}
