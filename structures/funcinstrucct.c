#include<stdio.h>
#include<string.h>
 typedef struct student{
        int roll;
        char name[20];
        char dept[30];
        char course[50];
        int year;
    }student;
void check(student s1,student s2){
    if (strcmp(s1.dept,s2.dept)==0){
        printf("yes ,%s and %s belong to same department (%s)",s1.name,s2.name,s1.dept);

    }
else{
printf("no %s and %s are not in same dept", s1.name,s2.name);
}
}
int main(){
    student s1,s2;
   
    strcpy(s1.name,"rohan");
    strcpy(s2.name,"ishan");

    strcpy(s1.dept,"electrical");
    strcpy(s2.dept,"mechanical");
check( s1, s2);

    return 0;
}