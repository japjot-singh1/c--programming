#include<stdio.h>
int main(){
    int r,c;
    printf("enter no of rows");
    scanf("%d",&r);
    printf("enter no of cols");
    scanf("%d",&c);
    int arr[r][c];
    printf("enter elements");
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    int brr[c][r];
    for(int i=0;i<c;i++){
        for(int j=0;j<r;j++){
         brr[i][j]=arr[j][i];
          printf("%d ",brr[i][j]);
        }
        printf("\n");
    }
   
    return 0;
}