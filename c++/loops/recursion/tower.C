#include<stdio.h>
void tower(int n,char s, char h , char d){ //source,helping,destination
if(n==0) return;
tower(n-1,s,d,h);// souce se destination 
printf("%c --> %c \n",s,d);
tower(n-1,h,s,d);

}
int main(){
    int n;
    printf("enter no of disks");
    scanf("%d",&n);
    tower(n,'A','B','C');
    return 0;
}