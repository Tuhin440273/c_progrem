#include <stdio.h>

int main() {
    int numbers[10];
    int i;
    int smallest, largest;

    printf("Enter 10 integers:\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &numbers[i]);
    }
    smallest = largest = numbers[0];
    for (i = 1; i < 10; i++) {
        if (numbers[i] < smallest)
            smallest = numbers[i];
        if (numbers[i] > largest)
            largest = numbers[i];
    }

    printf("\nSmallest number = %d\n", smallest);
    printf("Largest number = %d\n", largest);

    return 0;
}
