#include<stdio.h>
#include<string.h>
int main(){
    struct person{
        int salary;
        char name[50];
    };
    struct person a;
    struct person b;
    strcpy(a.name,"rohan");
    b.salary = 50000;
    printf("%d\n",b.salary);
    printf("%s",a.name);
    return 0;
}