#include<stdio.h>
#include<string.h>
typedef struct person{
    int age;
    float weight;
}person;
int main(){
    person p1;
    person*x=&p1;
    (*x).age =69;
    (*x).weight =77.5;

    printf("%d\n",p1.age);
    printf("%.2f",p1.weight);

    // person rayn;
    // rayn.age=79;
    // rayn.weight=79.9;
    // person *x =&rayn;
    // printf("%d",*x);
    // printf("%f",*rayn.weight);
    
    
    return 0;
}