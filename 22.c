// Aim: Create a program to store marks of students in an array, calculate total, average, and find highest/lowest marks. Also implement a 2D array for matrix addition.


#include <stdio.h>

int main() {
    int marks[100], n, i;
    int total = 0, highest, lowest;
    float average;

    // (a) Student marks using 1D array
    printf("Enter number of students: ");
    scanf("%d", &n);

    printf("Enter marks of students:\n");

    for (i = 0; i < n; i++) {
        scanf("%d", &marks[i]);
        total += marks[i];
    }

    highest = lowest = marks[0];

    for (i = 1; i < n; i++) {
        if (marks[i] > highest)
            highest = marks[i];

        if (marks[i] < lowest)
            lowest = marks[i];
    }

    average = (float)total / n;

    printf("Total marks = %d\n", total);
    printf("Average marks = %.2f\n", average);
    printf("Highest marks = %d\n", highest);
    printf("Lowest marks = %d\n", lowest);

    // (b) Matrix addition using 2D arrays
    int A[10][10], B[10][10], C[10][10];
    int r, c;

    printf("\nEnter rows and columns: ");
    scanf("%d %d", &r, &c);

    printf("Enter first matrix:\n");
    for (i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%d", &A[i][j]);
        }
    }

    printf("Enter second matrix:\n");
    for (i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%d", &B[i][j]);
        }
    }

    printf("Sum of matrices:\n");
    for (i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            C[i][j] = A[i][j] + B[i][j];
            printf("%d ", C[i][j]);
        }
        printf("\n");
    }

    return 0;
}
