#include<stdio.h>
int main(){
    int a;
    printf("enter age of ram");
    scanf("%d",&a);
     int b;
    printf("enter age of shyam");
    scanf("%d",&b);
     int c;
    printf("enter age of mohan");
    scanf("%d",&c);
    if(a<b && a<c ){
        printf("ram is youngest");
    }
     if(b<a && b<c){
        printf("shyam  is youngest");
    } if(c<b && c<a){
        printf("mohan is youngest");
    }
    
    return 0;
}