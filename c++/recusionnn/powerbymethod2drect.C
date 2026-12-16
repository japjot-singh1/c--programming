#include<stdio.h>
int power(int a,int b){
    if(b==0) return 1;
    if(b==1) return a;
    int half = power(a,b/2);
    if(b%2 == 0){
        return half*half;
    }
    else{
    return half*half*a;
    }
}
int main(){
    int a;
    printf("enter base");
    scanf("%d",&a);
    int b;
    printf("enter exp");
    scanf("%d",&b);
    printf("%d",power(a,b));
    return 0;
}