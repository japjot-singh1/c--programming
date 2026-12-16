#include<stdio.h>
void fibonacci(int x){
    int a=0,b=1,c;
    printf("fibonacci is");
    for(int i=1;i<=x;i++){
        for(int j=1;j<=x-i+1;j++){
            printf("  ");
        }
        for(int j=1;j<=i;j++){
             printf("%d ",a);
        
        c=a+b;
        a=b;
        b=c;

        
    }
    printf("\n");
}
}
int main(){
    int n;
    scanf("%d",&n);
    fibonacci(n);
    
    return 0;
}