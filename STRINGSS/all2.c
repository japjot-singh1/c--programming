#include<stdio.h>
#include<string.h>
int main(){
    char arr[]=("hello");
    printf("\n");
    arr[1]='o';
    arr[4]=97;
   puts(arr);






    char str[40];
    puts("enter elemets");
    scanf("%[^\n]s",str);
    puts("your original ans was");
    puts(str);
    int size=0;
    int k=0;
    while(str[k]!='\0'){
        size++;
    k++;
    }
    for(int i=0,j=size-1;i<=j;i++,j--){
        char temp =str[i];
        str[i]=str[j];
        str[j]=temp;
    }
    puts("reversed is");
    puts(str);
    return 0;
}