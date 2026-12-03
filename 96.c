// Problem Statement

// Read a matrix with r rows and c columns. Print the sum of the elements of each row.

#include <stdio.h>

int main() {
    int r, c, a[100][100], sum;

    scanf("%d %d", &r, &c);

    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    for (int i = 0; i < r; i++) {
        sum = 0;

        for (int j = 0; j < c; j++) {
            sum += a[i][j];
        }

        printf("%d\n", sum);
    }

    return 0;
}
```
