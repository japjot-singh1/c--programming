#include<stdio.h>
void printprimefactors(int x){
    int i=2;
    while(x>1){
        if(x%i==0){
            printf("%d\n",i);
            x=x/i;
        }
        else{
            x++;
        }
    }
    printf("\n");
}

int main(){
    int num;
    printf("enter a pos number");
    scanf("%d",&num);
    printprimefactors(num);

return 0;
}