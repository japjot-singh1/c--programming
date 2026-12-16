#include<stdio.h>
#include<string.h>
#include<stdbool.h>
int main(){
    typedef struct pokemon{
        int hp;
        int attack;
        char tier;
        char name[40];
    }pokemon;
    typedef struct legendarypokemon{
        char ability[10];
        pokemon normal;
    }legendarypokemon;
    typedef struct godlevelpokemon{
        legendarypokemon legend;
        int specialattack;
    }godlevelpokemon;
    
    godlevelpokemon chru;

    chru.specialattack =900;
    strcpy( chru.legend.ability,"rock");
    chru.legend.normal.tier='G';
    printf("%c",chru.legend.normal.tier);
    printf("%s",chru.legend.ability);

    legendarypokemon x;
    strcpy(x.normal.name,"mewto");
    strcpy(x.ability,"pressure");
    x.normal.hp=100;
    x.normal.tier='S';
    printf("%s",x.normal.name);
    printf("%c",x.normal.tier);
    return 0;
}