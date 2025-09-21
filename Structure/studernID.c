#include <stdio.h>

struct student {
    char name[50];
    int roll_number;
    float marks;
};

int main() {
    struct student s[3];

    for (int i = 0; i < 3; i++) {
        printf("Enter details for student %d:\n", i + 1);
        printf("Name: ");
        fgets(s[i].name, sizeof(s[i].name), stdin);

        printf("Roll Number: ");
        scanf("%d", &s[i].roll_number);

        printf("Marks: ");
        scanf("%f", &s[i].marks);

        getchar();
        printf("\n");
    }

    printf("Student Details:\n");
    for (int i = 0; i < 3; i++) {
        printf("Student %d:\n", i + 1);
        printf("Name: %s", s[i].name);
        printf("Roll Number: %d\n", s[i].roll_number);
        printf("Marks: %.2f\n\n", s[i].marks);
    }

    return 0;
}
