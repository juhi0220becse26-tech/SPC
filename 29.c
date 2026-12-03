//Aim: Implement in C to store the information of five employees using both concepts i.e. array of structure and array within structure.

```c
#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    float salary;
    int marks[3];
};

int main() {
    struct Employee e[5];
    int i, j;

    for (i = 0; i < 5; i++) {
        printf("\nEnter details of employee %d:\n", i + 1);

        printf("Enter ID: ");
        scanf("%d", &e[i].id);

        printf("Enter name: ");
        scanf("%49s", e[i].name);

        printf("Enter salary: ");
        scanf("%f", &e[i].salary);

        printf("Enter 3 performance scores: ");
        for (j = 0; j < 3; j++) {
            scanf("%d", &e[i].marks[j]);
        }
    }

    printf("\nEmployee Details:\n");

    for (i = 0; i < 5; i++) {
        printf("\nID: %d\n", e[i].id);
        printf("Name: %s\n", e[i].name);
        printf("Salary: %.2f\n", e[i].salary);

        printf("Performance scores: ");
        for (j = 0; j < 3; j++) {
            printf("%d ", e[i].marks[j]);
        }
        printf("\n");
    }

    return 0;
}
```
