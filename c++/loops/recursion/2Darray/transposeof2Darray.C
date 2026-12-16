#include<stdio.h>
int main(){
    int row,col,i,j;
    
    printf("enter no of rows");
    scanf("%d",&row);
    printf("enter no of cols");
    scanf("%d",&col);
    int arr[row][col];
    printf("enter elements of array");
    for(i=0;i<row;i++){
        for(j=0;j<col;j++){
            scanf("%d", &arr[i][j]);
        }
       
    }
int brr[col][row];
for(i=0;i<row;i++){
    for(j=0;j<col;j++){
        brr[j][i]=arr[i][j];
    }  
    }
     printf("req ansis\n");
     for(i=0;i<col;i++){
        for(j=0;j<row;j++){
            printf("%d ",brr[i][j]);
        }
        printf("\n");
     }

return 0;

}