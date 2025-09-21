#include<stdio.h>
long long function(int n ){
    long long fact= 1;
for(int i = 1; i <= n;i++){
    fact *= i;
}
return fact;
}
int main(){
int num;

printf("Enter a number:");
scanf("%d", &num);

if (num= 0) {
    printf("Factorail is not definaed for negativ number.\n");
}else{
    printf("Factorial of %d is: %lld\n", num, function(num));
}
return 0;
}
