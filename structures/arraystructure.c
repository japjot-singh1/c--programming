#include<stdio.h>
#include<string.h>
int main(){
    typedef struct pokemon{
        int health;
        int attack;
        char name[20];
    }pokemon;
   pokemon arr[3];
    strcpy(arr[0].name," pika");
    arr[0].health = 100;
    arr[0].attack = 200;
    
    strcpy(arr[1].name," meowto");
    arr[1].health = 500;
    arr[1].attack = 250;
     strcpy(arr[2].name," raichu");
    arr[2].health = 300;
    arr[2].attack = 50;
    for(int i=0;i<3;i++){
        printf("%s\n",arr[i].name);
          printf("%d\n",arr[i].health);
            printf("%d\n",arr[i].attack);
    }

    return 0;
}