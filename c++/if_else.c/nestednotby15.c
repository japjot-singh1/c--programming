#include<stdio.h>
int main(){
    int n;
    printf("enter a number ");
    scanf("%d",&n);
    if(n%5==0 || n%3==0){
        if(n%15 != 00){
            printf("not div by 15 but yesss by 5 and 3");
        }
        else {
            printf("div by all three");
        }
    }
    else{
        printf("not div even by 5 or 3");
    }
    return 0;
}