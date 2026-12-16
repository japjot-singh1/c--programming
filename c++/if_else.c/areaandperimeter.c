#include<stdio.h>
int main(){
    int l,b;
    printf("enter lenght and breadth ");
    scanf("%d%d", &l,&b);
    int area;
    area=l*b;
    int perimeter ;
    perimeter = 2 * (l+b);
    if(area>perimeter){
        printf("area bada");
    }
    else{
        printf("area is not greatwer");
    }

    return 0;
}