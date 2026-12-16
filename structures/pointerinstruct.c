#include<stdio.h>
#include<string.h>
typedef struct pokemon{
    int hp;
    int attack;
    char tier;
    char name[20];
}pokemon;
int main(){
    pokemon pikachu;
    pikachu.hp =90;
    strcpy(pikachu.name,"pikachu");
    pikachu.tier='s';
    pokemon *x =&pikachu;
    printf("%p\n",&pikachu.hp);
    printf("%p\n",&pikachu.name);
    printf("%p\n",&pikachu.tier);
    printf("%p\n",&pikachu);
    printf("%p\n",x);
}