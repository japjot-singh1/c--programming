#include<stdio.h>
#include<string.h>
int main(){
  typedef  union person {
    int age;
    float height;
  }person;
  person p1;
  p1.age=69;
  p1.height = 6.956;
  printf("%d\n",p1.age);
  printf("%.2f",p1.height);
    return 0;
}