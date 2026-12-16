#include<stdio.H>
int main(){
    int r,c;
    printf("enter no of rowss");
    scanf("%d",&r);
    printf("column");
    scanf("%d",&c);
    printf("enter elements of array");
    int arr[r][c];
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    int sum=0;
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            sum=sum+arr[i][j];
        }
    }
    printf("%d",sum);
    return 0;
}