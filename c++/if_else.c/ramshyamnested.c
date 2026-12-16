#include<stdio.h>
int main (){
    int a,b,c;
    printf("enter age of ram");
    scanf("%d",&a);
    printf("enter age of shyam");
    scanf("%d",&b);
    printf("enter age of mohan");
    scanf("%d",&c);
    if(a<b){
        if(a<c){
            printf("ram is youngest");
        }
        else{
            printf("mohan is youngest");
        }
    }
    else{
        if(b<c){
            printf("shyam is youngest");
        }
        else{
            printf("mohan is youngest");
        }
    }
    return 0;
}