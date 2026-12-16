#include<stdio.h>
#include<limits.h>
int main(){
    int arr[2][3]={{1,222,3},{74,5,67}};
    int max=INT_MIN;
    int r,c;
    for(int i=0;i<2;i++){
        for(int j=0;j<3;j++){
            if(max<arr[i][j]){
                max=arr[i][j];
                r=i;
                c=j;
            }
            
        }
       // printf("%d",max);
    }
    printf("%d",max);
    printf("(%d,%d)",r,c);
    return 0;
}