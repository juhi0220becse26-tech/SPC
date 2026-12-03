
// Aim: Declare variables of different types (int, float, char) and constants. Assign values and print them. Experiment with naming conventions and scope.


#include <stdio.h>

int globalNumber = 100;

#define MAX_VALUE 50

int main()
{

    int age = 18;
    float marks = 85.5;
    char grade = 'A';

    const float PI = 3.14;

    printf("Integer value = %d\n", age);
    printf("Float value = %.2f\n", marks);
    printf("Character value = %c\n", grade);
    printf("Constant PI = %.2f\n", PI);
    printf("Maximum value = %d\n", MAX_VALUE);
    printf("Global number = %d\n", globalNumber);

    return 0;
}
