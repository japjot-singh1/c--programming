#include<stdio.h>
int main(){
int rows,cols,i,j;
printf("enter number of rows");
scanf("%d",&rows);
printf("enter number pf cols");
scanf("%d",&cols);
int A[rows][cols],B[rows][cols],sum[rows][cols];
printf("enter elements of first matrix");
for(i=0;i<rows;i++){
    for(j=0;j<cols;j++){
        scanf("%d",&A[i][j]);
    }
}
printf("enter elements of second matrix");
for(i=0;i<rows;i++){
    for(j=0;j<cols;j++){
        scanf("%d",&B[i][j]);
    }
}
printf("sum of elements are\n");
for(i=0;i<rows;i++){
    for(j=0;j<cols;j++){
        sum[i][j]=A[i][j]+B[i][j];
        printf("%d ",sum[i][j]);
    }
    printf("\n");
}
return 0;
}

