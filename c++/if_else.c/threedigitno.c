#include<stdio.h>
int main(){
    int n;
    printf("enter your nuber ");
    scanf("%d",&n);
    if(n>99 && n<1000){
        printf("it is a three digit nujber");
    }
    else{
        printf("not a three digot number");
    }
    return 0;
}