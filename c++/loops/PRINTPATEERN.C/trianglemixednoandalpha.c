#include<stdio.h>
int main(){
    int m;
    scanf("%d",&m);
    for(int i=1;i<=m;i++){
       for(int j=1;j<=i;j++){
        if(i%2 != 0){
            printf("%d",j);
        }
        else {
            char ch=(char)(j+64);
            printf("%c",j+64);
        }
       
        }
        printf("\n");
    }
    
    return 0;
}