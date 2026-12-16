#include<stdio.h>
int main(){
    int n,k;
    printf("rows?");
    scanf("%d",&n);
    printf("cols?");
    scanf("%d",&k);
    int arr[n][k];
    for(int i=0;i<n;i++){
        for(int j=0;j<k;j++){
           scanf("%d",&arr[i][j]);
        }
       
    }
    printf("\n");
    for(int i=0;i<n;i++){
        for(int j=0;j<k;j++){
            printf(" %d",arr[i][j]);
        }
        printf(" \n");
    }


    return 0;
}