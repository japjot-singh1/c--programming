#include<stdio.h>
int main(){
    int n,sum=0;
    printf("enter n");          //1-2+3-4+5-6+.....n 2 methossss....
    scanf("%d",&n);
    for(int i =1;i<=n;i++)
    {
        if(i % 2 !=0) sum=sum+i;
        else sum=sum-i;
    }
    printf("the sum is %d",sum);
    return 0;
}