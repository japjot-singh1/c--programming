#include<stdio.h>
#include<string.h>
int main(){
   typedef struct book {
        char name[50];
        float price;
        int pages;
    }c;
    c maths;
    maths.pages=100;
    maths.price=229.6;
    strcpy(maths.name,"MATHEMATICS");
    printf("%s\n",maths.name);
    printf("%d\n",maths.pages);
    printf("%f\n\n",maths.price);

    c physics;
    physics.pages=200;
    physics.price=25.6;
    strcpy(physics.name,"physics");
    printf("%s\n",physics.name);
    printf("%d\n",physics.pages);
    printf("%f",physics.price);

}