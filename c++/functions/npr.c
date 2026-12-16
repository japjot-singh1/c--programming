#include<stdio.h>
int factorial(int x){
    int fact=1;
    for(int i=1;i<=x;i++){
        fact=fact*i;
    }
    return fact;
}
int permutation(int x,int y){
    int npr = factorial(x) / factorial(x - y);
    return npr;

}
int main(){
    int n,r;
    printf("enter n,r");
    scanf("%d%d",&n,&r);
    int npr =permutation(n,r);
    printf("%d",npr);
    return 0;
}