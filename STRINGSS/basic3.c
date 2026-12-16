#include<stdio.h>
int main(){
    char arr[]="hello";
    arr[1]='o';
    arr[4]=97;
    for(int i=0;arr[i]!='\0';i++){
        printf("%c",arr[i]);
    }
    return 0;
}