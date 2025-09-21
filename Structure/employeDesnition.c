#include <stdio.h>
#include <string.h>


struct employee {
    char name[50];
    int id;
    float salary;
    char designation[50];
};

int main() {
    struct employee emp[2];

    for (int i = 0; i < 2; i++) {
        printf("Enter details for employee %d:\n", i + 1);

        printf("Name: ");
        fgets(emp[i].name, sizeof(emp[i].name), stdin);

        printf("ID: ");
        scanf("%d", &emp[i].id);

        printf("Salary: ");
        scanf("%f", &emp[i].salary);
        getchar();

        printf("Designation: ");
        fgets(emp[i].designation, sizeof(emp[i].designation), stdin);

        printf("\n");
    }

    int highestIndex = 0;
    if (emp[1].salary > emp[0].salary) {
        highestIndex = 1;
    }
    printf("Employee with highest salary:\n");
    printf("Name        : %s", emp[highestIndex].name);
    printf("ID          : %d\n", emp[highestIndex].id);
    printf("Salary      : %.2f\n", emp[highestIndex].salary);
    printf("Designation : %s", emp[highestIndex].designation);

    return 0;
}
