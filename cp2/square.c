#include<stdio.h>
float square(float num){
 return num * num;
}
int main(){
float n;
printf("Enter a Number:");
scanf( "%f", &n);
printf("Square of %.2f is: %.2f\n",n, square(n));
return 0;}
