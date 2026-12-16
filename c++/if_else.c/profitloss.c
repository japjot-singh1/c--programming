#include<stdio.h>
int main(){
    int cp,sp;
    printf ("enter the cost price and selling price  " ,cp,sp);
    scanf("%d%d",&cp, &sp);
    if(sp>cp){
        printf("seller has a profit");
    }
    if(sp==cp){
        printf("no profit no loss");
    }
    if(sp<cp){
        printf("loss hogya");
    }
    return 0;
}