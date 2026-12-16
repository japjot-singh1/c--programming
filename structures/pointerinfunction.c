#include<stdio.h>
#include<string.h>
typedef struct pokemon{
    int hp;
    int attack;
    char tier;
    char name[20];
}pokemon;
void change(pokemon *p){
    p->hp=70;
    (*p).attack =100;
    (*p).tier='S';
    strcpy((*p).name,"raichu");
    return;
}
int main(){
    pokemon pikachu;
    pikachu.hp=60;
    pikachu.tier='A';
    pikachu.attack=90;
    strcpy(pikachu.name,"pikachu");
    printf("%d\n",pikachu.hp);
     printf("%d\n",pikachu.attack);
      printf("%c\n",pikachu.tier);
       printf("%s\n",pikachu.name);
       change(&pikachu);
       printf("%d\n",pikachu.hp);
     printf("%d\n",pikachu.attack);
      printf("%c\n",pikachu.tier);
       printf("%s\n",pikachu.name);

    return 0;
}