#include<stdio.h>
int main(){
    int m;//no of rows
    scanf("%d",&m);
    for(int i=1;i<=m;i++){//rows
        for(int i=1;i<=8;i++){//colums
            printf("*");
        }
        printf("\n");
    }
    return 0;

}