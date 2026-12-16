#include<stdio.h>
void decreasea(int n){
    if(n==0) return;
    printf("%d\n",n);
    decreasea(n-1);
    printf("%d\n",n);

}
int main(){
    int n;
    printf("enter number");
    scanf("%d",&n);
    decreasea(n);
    return 0;
}