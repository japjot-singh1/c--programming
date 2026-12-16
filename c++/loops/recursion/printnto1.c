#include<stdio.h>
void prin(int n){
    if (n==0 ) return;

    printf("%d\n",n);
    prin(n-1);
    return;

}
int main(){
    int n;
    scanf("%d",&n);
    prin(n);
    return 0;
}