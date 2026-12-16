#include<stdio.h>
int main(){
    int a;
    printf("enter number");
    scanf("%d",a);
    if(a%5==0 && a%3==0){
        printf("div by both");
    }
    else{
        printf("not div by any one or both");
    }
    return 0;
}