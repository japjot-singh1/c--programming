#include<stdio.h>
int main(){
    int m;
    scanf("%d",&m);
   /* for(int i=1;i<=m;i++){
       for(int j=1;j<=2*i-1;j+=2){
        printf("%d",j);
       
        }
        printf("\n");
    }
    
    return 0;
}    */ 
for (int i=1;i<=m;i++){
    int a=1;
    for(int j=1;j<=i;j++){
    printf("%d",a);
    a+=2;
}
printf("\n");
}
}
