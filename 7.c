//Aim: Implement a program to perform arithmetic, relational, logical, assignment, increment/decrement, and bitwise operations. Display results clearly.


#include <stdio.h>

int main()
{
    int a = 10, b = 5;
    int x = 10, y = 3;

  
    printf("Arithmetic Operators:\n");
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n", a % b);

 
    printf("\nRelational Operators:\n");
    printf("a > b = %d\n", a > b);
    printf("a < b = %d\n", a < b);
    printf("a == b = %d\n", a == b);
    printf("a != b = %d\n", a != b);

   
    printf("\nLogical Operators:\n");
    printf("(a > b && b > 0) = %d\n", a > b && b > 0);
    printf("(a < b || b > 0) = %d\n", a < b || b > 0);
    printf("!(a > b) = %d\n", !(a > b));


    printf("\nAssignment Operators:\n");
    x += 5;
    printf("x += 5 = %d\n", x);
    x -= 2;
    printf("x -= 2 = %d\n", x);


    printf("\nIncrement/Decrement:\n");
    printf("Increment = %d\n", ++x);
    printf("Decrement = %d\n", --x);

  
    printf("\nBitwise Operators:\n");
    printf("x & y = %d\n", x & y);
    printf("x | y = %d\n", x | y);
    printf("x ^ y = %d\n", x ^ y);
    printf("x << 1 = %d\n", x << 1);
    printf("x >> 1 = %d\n", x >> 1);

    return 0;
}
