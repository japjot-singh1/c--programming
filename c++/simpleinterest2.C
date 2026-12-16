#include<stdio.h>
int main()
    {
        float p,r,t;
        printf("enter value of principal =");
        scanf("\n%f",&p);
        printf("enter value of rate=");
        scanf("\n%f",&r);
        printf("enter value of time=");
        scanf("\n%f",&t);
       float si=p*r*t/100;
        printf("simple interest= %f",si);
        return 0;
    }
 