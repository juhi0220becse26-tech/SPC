
Aim: Write a program using macros and preprocessor directives. Use #define to create constants and include stdio.h. Demonstrate the effect of comments in your code.

  program:

#include <stdio.h>

#define PI 3.14
#define RADIUS 5

int main()
{
    
    float area;

    area = PI * RADIUS * RADIUS;

    printf("Value of PI = %.2f\n", PI);
    printf("Radius = %d\n", RADIUS);
    printf("Area of Circle = %.2f\n", area);

    return 0;
}
