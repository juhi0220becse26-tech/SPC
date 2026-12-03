
// Aim: Experiment with auto, static, register, and extern variables.


#include <stdio.h>

int x = 100;  // Global variable for extern

void display() {
    auto int a = 1;
    static int b = 1;
    register int c = 1;
    extern int x;

    printf("Auto = %d\n", a);
    printf("Static = %d\n", b);
    printf("Register = %d\n", c);
    printf("Extern = %d\n", x);

    a++;
    b++;
    c++;
}

int main() {
    printf("First call:\n");
    display();

    printf("\nSecond call:\n");
    display();

    return 0;
}
