#include<stdio.h>
int main(){
    int n;
    printf(" enter n ");
    scanf("%d",&n);
    for(int i=1;i<=10*n;i=i+1){
        if(i%n==0){
            printf("%d ",i);
        }
    }
    return 0;
}