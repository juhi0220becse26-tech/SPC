// Aim: Practice while an array of integers is given, find all duplicates in the array.


#include <stdio.h>

int main() {
    int a[100], n, i = 0, j, found = 0;

    printf("Enter size of array: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    while (i < n) {
        scanf("%d", &a[i]);
        i++;
    }

    i = 0;

    while (i < n) {
        j = i + 1;

        while (j < n) {
            if (a[i] == a[j]) {
                int k = 0;

                while (k < i && a[k] != a[i]) {
                    k++;
                }

                if (k == i) {
                    printf("%d ", a[i]);
                    found = 1;
                }

                break;
            }
            j++;
        }
        i++;
    }

    if (found == 0) {
        printf("No duplicates");
    }

    return 0;
}
