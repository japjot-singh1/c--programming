#include<stdio.h>
int main(){
    int n,sum;
    printf("enter n");          //1-2+3-4+5-6+.....n 2 methossss....
    scanf("%d",&n);
    if(n%2==0){
        sum= -n/2;
        printf("sum is %d",sum);
    }
    else{
        sum = (-n/2)+n;
        printf("sum is %d",sum);
    }
    return 0;
}