#include<stdio.h>
#include<string.h>
int main(){
    typedef struct date{
        int date;
        int month
        int year;
    }date;
    date a,b;
    a.date=5;
    a.month = 12;
    a.year=1972;
    b.date=12;
    b.month=1;
    b.year=1992;
    if(a==b){// connot do a==b directlyy

        //instead do-if(a.date!=b.date) flag = false;
        //           if(a.month != b.month) flag =false
        //           if(flag == true ) printf("same date")
        //else printf("different dates");
        printf("equal dates");
    }
    else{
        printf("not equal");
    }
    return 0;
}