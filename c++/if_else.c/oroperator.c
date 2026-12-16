#include<stdio.h>
int main(){
    int n;
    printf("enter a number ");
    scanf("%d", &n);
    
    if(n%5==0 || n%3==0){
        printf("the no is dib by anyone");
    }
    else{
        printf("not div by anyone");
    }
    return 0;
}