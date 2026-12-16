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
    int d;
    printf("enter value of d");
    scanf("%d",&d);
    if(a>b && a>c && a>d){
        printf("%d is greatest",a);
    }
    if(c>b && a<c && c>d){
        printf("%d is greatest",c);
    }
    if(a<b && b>c && b>d){
        printf("%d is greatest" ,b);
    }
    if(d>b && d>c && a<d){
        printf("%d is greatest",d);
    }
    return 0;
}
