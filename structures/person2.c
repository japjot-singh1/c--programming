#include<stdio.h>
#include<string.h>
int main(){
    typedef struct person{
        char name[50];
        int age;
        float salary;
    }person;
    person p1;
    p1.age=69;
    p1.salary=69000;
    strcpy(p1.name,"japu");
    printf("%d\n",p1.age);
     printf("%.2f\n",p1.salary);
      printf("%s\n\n",p1.name);
    person p2;
     p2.age=39;
    p2.salary=3000;
    strcpy(p2.name,"hola");
    printf("%d\n",p2.age);
     printf("%f\n",p2.salary);
      printf("%s\n",p2.name);
    return 0;
}