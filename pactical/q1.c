#include<stdio.h>
int main(){
    printf("Enter a number:");
    int num;
    scanf("%d",&num);
    if(num==0){
        printf("Zero");
    }
    else if(num>0){
        printf("Positive");
    }
    else{
        printf("Negative");
    }

    return 0;
}