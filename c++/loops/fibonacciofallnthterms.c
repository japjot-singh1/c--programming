#include<stdio.h>
int main(){
    int n,a=1,b=1,sum=1;
    printf("enter n");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        if(i==1 ){
            printf("the %dst fab no is %d",i,a);

        }
        else if(i==2){
            printf("\nthe %dnd fab no is %d",i,a);
        }
        else if(i==3){
            printf("\nthe %drd fab no is %d",i,a);
        }
        else {
        printf("\n the %dth fibonaccio num is %d",i,a);}
        sum=a+b;
        a=b;
        b=sum;
      
    }
    return 0;
}

