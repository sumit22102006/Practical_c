#include<stdio.h>
int main(){
    int num1=5;
    int num2=10;
    int sum = num1+num2;

    num2 = num1;
    num1 = sum - num2;

    printf(" num1: %d\n",num1);
    printf(" num2: %d\n",num2);

    return 0;
}