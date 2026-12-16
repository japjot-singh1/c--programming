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
   int i=0;
   int issame =1;
   while (s1.dept[i]!= '\0' || s2.dept[i]!= '\0'){
    if (s1.dept[i] != s2.dept[i]){
        issame =0;
        break;
    }
    i++;
   }
   if (issame ==1){
    printf("yesw same");
   }
   else{
    printf("different");
   }
}
int main(){
    student s1;
    student s2;
    strcpy(s1.name,"rohan");
    strcpy(s2.name,"ishan");

    strcpy(s1.dept,"electrical");
    strcpy(s2.dept,"mechanical");
check( s1, s2);

    return 0;
}