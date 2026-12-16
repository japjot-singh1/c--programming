#include<stdio.h>
int main(){
    int digit,n;
    for(int i=1;i<=500;i++){
       int original=i;
       int sum=0;
       n=i;
       while(n>0)
       {
       digit=n%10;

       sum=sum + digit*digit*digit;
       n=n/10;}

       if(original==sum){
        printf("the armstrong no. is %d\n",sum);
       }
       



    }
    return 0;
}