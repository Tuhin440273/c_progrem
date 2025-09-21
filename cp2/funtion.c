#include<stdio.h>
float add (float a, float b){
    return a+b;
}
float subtract(float a, float b){
    return a-b;
}
float multiply(float a, float b){
    return a*b;
}
float division(float a, float b){
    if (b != 0)
    return a/b;
    else{
        printf("Enter ! Division by zero.\n");
    }
}
int main(){
    float num1, num2;
    printf("Enter tow floating point numbers:");
    scanf("%f %f", &num1,&num2);
    printf("Additional: %.2f\n", add(num1,num2));
    printf("Subtraction:%.2f\n",subtract(num1,num2 ));
    printf("Multipolication: %.2f\n",multiply(num1,num2 ));
    printf("Division:%.2f\n",division(num1,num2 ));

    return 0;

}
