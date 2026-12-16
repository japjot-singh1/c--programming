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
    if (a>b){ //b out of race
        if(a>c){
            printf("%d is greatest",a);
        }
        else{
            printf("%d is greatest",c);
        }
    }
    else{
        if(b>c){
            printf("%dis greatest",b);
        }
        else{
            printf("%d is greatest",c);
        }
    }
    return 0;
}
