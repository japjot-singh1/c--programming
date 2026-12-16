#include<stdio.h>
int main(){
    char s1[]="hello";
    int size =0;
    int k=0;
    while(s1[k]!='\0'){
        size++;
        k++;
    }
    char s2[size+1];
    for(int i=0;i<size;i++){
       s2[i]=s1[i];

    }
   s2[size]='\0';
   printf("%s",s1);
   printf("%s",s2);
    return 0;
}