#include<stdio.h>

int factorial(int n){
    if(n==0){
        return 1;

    }
    else{
        return n*factorial(n-1);
    }
   
}

int main(){
    printf("Enter a number");
    int num;
    scanf("%d",&num);
    printf("Factorial of number: %d",factorial(num));

    return 0;
}
