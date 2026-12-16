#include<stdio.h>
int main (){
    int a,b,power=1;
    printf("enter values of a and b");
    scanf("%d %d",&a,&b);
    for(int i=1;i<=b;i++){
        power=power*a;
        printf("\n%d ",power);
    }
    return 0;
}