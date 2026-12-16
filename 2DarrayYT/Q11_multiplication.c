#include<stdio.h>
int main(){
    int p,q;
    printf("enter rows of first matrix");
    scanf("%d",&p);
    printf("enter cols of first matrix");
    scanf("%d",&q);
    int arr[p][q];
    printf("enter elemnets of matrix 1");
    for(int i=0;i<p;i++){
        for(int j=0;j<q;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    int r,s;
    printf("enter rows of sec matrix");
    scanf("%d",&r);
    printf("enter cols of sec matrix");
    scanf("%d",&s);
    int brr[r][s];
    printf("enter elements of sec matrix");
    for(int i=0;i<r;i++){
        for(int j=0;j<s;j++){
            scanf("%d",&brr[i][j]);
        }
    }
    if(q!=r){
        printf("enter valid matrices");
        return 0;
    }
    int res[p][s];
    for(int i=0;i<p;i++){
        for(int j=0;j<s;j++){
             res[i][j]=  0;
            for(int k=0;k<q;k++){
                res[i][j] +=arr[i][k]*brr[k][j];
            }
        }
    }
        for(int i=0;i<p;i++){
            for(int j=0;j<s;j++){
                printf("%d ",res[i][j]);
            }
            printf("\n");
        }
    

    return 0;
}