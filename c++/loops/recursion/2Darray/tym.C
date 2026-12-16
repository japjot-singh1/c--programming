#include<stdio.h>
int main(){
    int rows,cols,i,j;
    printf("enter no of rows");
    scanf("%d",&rows);
    printf("enter no of columns");
    scanf("%d",&cols);

    int a[rows][cols],b[rows][cols],sum[rows][cols];
    printf("enter elememts of first matrix");
    for(i=0;i<rows;i++){
        for(j=0;j<cols;j++){
            scanf("%d",&a[i][j]);
        }
        
    }
    printf("enter elememts of second matrix");
    for(i=0;i<rows;i++){
        for(j=0;j<cols;j++){
            scanf("%d",&b[i][j]);
        }
        
    }
    printf("sum of e;ememts are\n");
    
    for(i=0;i<rows;i++){
        for(j=0;j<cols;j++){
            sum[i][j]=a[i][j]+b[i][j];
            printf("%d ", sum[i][j]);
        }
        printf("\n");
        
    }
    return 0;

}