#include <stdio.h>

int main() {
    int n;


    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n];
    int evenCount = 0, oddCount = 0;


    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);

        if (arr[i] % 2 == 0)
            evenCount++;
        else
            oddCount++;
    }

    printf("\nTotal Even Numbers = %d\n", evenCount);
    printf("Total Odd Numbers = %d\n", oddCount);

    return 0;
}
