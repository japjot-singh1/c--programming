#include<stdio.h>
int power(int a,int b){
    if(b==0) return 1;
    if(b==1) return a;
    if(b%2==0){
    return power(a,b/2) * power(a,b/2);
    }
    else 
    return power(a,b/2) * power(a,b/2)*a;
}
int main(){
    int n;
    scanf("%d",&n);
    int b;
    scanf("%d",&b);
    int z=power(n,b);
    printf("%d",z);
    return 0;
}