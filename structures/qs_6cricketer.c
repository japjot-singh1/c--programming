#include<stdio.h>
#include<string.h>
int main(){
    struct cricketer{
        char name[40];
        int age;
        int matches;
        float avg;
    };
    struct cricketer arr[4];
    for(int i=0;i<4;i++){
        printf("enter name");
        scanf(" %[^\n]s",arr[i].name);
        printf("enter age");
        scanf("%d",&arr[i].age);
        printf("enter matches");
        scanf("%d",&arr[i].matches);
        printf("enter avg");
        scanf("%f",&arr[i].avg);
    }
    for(int i=0;i<4;i++){
        printf("%s\n",arr[i].name);
         printf("%d\n",arr[i].age);
          printf("%d\n",arr[i].matches);
           printf("%.2f\n",arr[i].avg);
        
    }

    return 0;
}