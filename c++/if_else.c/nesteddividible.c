#include<stdio.h>
int main(){
    int n;
    printf("enter a number");
    scanf("%d",&n);
    if(n%5==0){
        if(n%3==0){
            printf("the number is div by 5 and 3");
        }
        else{
            printf("the number is not div by 5 and 3");
        }
    }
    else{
        printf("the number is not dib by 5 and 3");
    }
    return 0;
}