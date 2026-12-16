#include<stdio.h>
#include<string.h>
int main(){
    struct book{
        int pages;
        float price;
        char name[50];
    }a,b,c;
    a.pages = 100;
    strcpy(a.name,"sevenn");
    a.price = 400.55;
    printf("%d\n",a.pages);
      printf("%.2f\n",a.price);  
      printf("%s\n",a.name);
    return 0;
}