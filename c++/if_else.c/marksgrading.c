#include<stdio.h>
int main(){
    int n ;
    printf("enter marks");
    scanf("%d",&n);
    // more than 80 A
    //mor ethan 60 b
    //40 above c
    //less thamn 40 d
    if(n>80){
        printf("A grade");
    }
    else if (n>60){
        printf("B grade");
    }
    else if (n>40){
        printf("C grade");
    }
    else {
        printf(" fail");
    }
    return 0;
}