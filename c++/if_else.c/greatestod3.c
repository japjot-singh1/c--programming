#include<stdio.h>
int main(){
    int a;
    printf("enter value of a");
    scanf("%d",&a);
     int b;
    printf("enter value of b");
    scanf("%d",&b);
     int c;
    printf("enter value of c");
    scanf("%d",&c);
    if(a>b && a>c){
        printf("a is greatest");
    }
    if(c>b && a<c){
        printf("c is greatest");
    }
    if(a<b && b>c){
        printf("b is greatest");
    }
    return 0;
}