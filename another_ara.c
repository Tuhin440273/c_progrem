#include <stdio.h>

int main() {
    int arr1[5], arr2[5], sum[5];
    int i;


    printf("Enter 5 elements for first array:\n");
    for (i = 0; i < 5; i++) {
        scanf("%d", &arr1[i]);
    }
    printf("Enter 5 elements for second array:\n");
    for (i = 0; i < 5; i++) {
        scanf("%d", &arr2[i]);
    }
    for (i = 0; i < 5; i++) {
        sum[i] = arr1[i] + arr2[i];
    }
    printf("\nResultant array (sum of both arrays):\n");
    for (i = 0; i < 5; i++) {
        printf("%d ", sum[i]);
    }
    printf("\n");

    return 0;
}
