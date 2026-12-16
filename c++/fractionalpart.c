#include<stdio.h>
int main(){
    float x;
    printf("enter a decimal no.= ");
    scanf("%f",&x);
    
    int y;
    y=x;
    float ans;
    ans = x-y;
    printf ("the frc part is= %f",ans);
    return 0;
}