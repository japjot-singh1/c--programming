#include<stdio.h>
int power(int n,int x){
    if(x==0) return 1;
    return n*power(n,x-1);
}
int main(){
    int a, b;
    printf("enter a and b");
    scanf("%d%d",&a,&b);
    int result=power(a,b);
    printf("%d",result);
    return 0;
}