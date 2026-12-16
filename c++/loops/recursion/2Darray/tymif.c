#include<stdio.h>
int main(){
    int row1,row2,col1,col2,i,j;
    printf("enter row1 ");
    scanf("%d",&row1);
     printf("enter row2 ");
    scanf("%d",&row2);
     printf("enter col1 ");
    scanf("%d",&col1);
     printf("enter col2 ");
    scanf("%d",&col2);
    if(row1==row2 && col1==col2){
        int a[row1][col1],b[row2][col2];
        printf("enter first matrice\n");
        for(int i=0;i<row1;i++){
            for(int j=0;j<col1;j++){
                scanf("%d",&a[i][j]);
            }
        }
        printf("enter sec matrice\n");
        for(int i=0;i<row2;i++){
            for(int j=0;j<col2;j++){
                scanf("%d",&b[i][j]);
            }
        }
        printf("sum\n");
        for(int i=0;i<row1;i++){
            for(int j=0;j<col1;j++){
                printf("%d",a[i][j]+b[i][j]);
            }
            printf("\n");
        }
    }
    else{
        printf("matrix not posoiblr sum");

    }
    return 0;




}