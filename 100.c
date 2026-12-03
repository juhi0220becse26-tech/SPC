// Problem statement

// Write a C program that reads an R × C matrix and prints its elements in spiral order: start at the top-left corner, move right along the top row, down the right column, left along the bottom row, up the left column, and repeat inward until every element is printed once.

```c
#include <stdio.h>

int main() {
    int r, c, a[100][100];
    int top = 0, bottom, left = 0, right;

    scanf("%d %d", &r, &c);

    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    bottom = r - 1;
    right = c - 1;

    while (top <= bottom && left <= right) {

        for (int j = left; j <= right; j++)
            printf("%d ", a[top][j]);
        top++;

        for (int i = top; i <= bottom; i++)
            printf("%d ", a[i][right]);
        right--;

        if (top <= bottom) {
            for (int j = right; j >= left; j--)
                printf("%d ", a[bottom][j]);
            bottom--;
        }

        if (left <= right) {
            for (int i = bottom; i >= top; i--)
                printf("%d ", a[i][left]);
            left++;
        }
    }

    return 0;
}
```
