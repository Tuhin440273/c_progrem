#include <stdio.h>

int main() {
    float num1, num2, sum;
    float *ptr1 = &num1, *ptr2 = &num2;

    printf("Enter first number: ");
    scanf("%f", ptr1);
    printf("Enter second number: ");
    scanf("%f", ptr2);

    sum = *ptr1 + *ptr2;
    printf("Sum = %.2f\n", sum);

    return 0;
}
