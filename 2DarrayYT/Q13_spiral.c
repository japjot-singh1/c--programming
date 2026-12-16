#include<stdio.h>
int main(){
    int m;
    printf("enter no of rows ");
    scanf("%d",&m);
    int n;
    printf("enter no of cols");
    scanf("%d",&n);
    int arr[m][n];
    printf("enter elements");
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    //spiral;
    int minr=0;
    int maxr=m-1;
    int minc=0;
    int maxc=n-1;
    int tne=m*n;
    int count=0;
    while(count<tne){
        for(int j=minc;j<=maxc && count<tne;j++){
            printf("%d ",arr[minr][j]);
            count++;
        }
        minr++;
        //use if break __or&&inside for same result 
       // if(count>=tne) break;
        for(int i=minr;i<=maxr && count<tne;i++){
            printf("%d ",arr[i][maxc]);
            count++;
        }
        maxc--;
       // if(count>=tne) break;
        for(int j=maxc;j>=minc && count<tne;j--){
            printf("%d ",arr[maxr][j]);
            count++;
        }
        maxr--;
       // if(count>=tne) break;
        for(int i=maxr;i>=minr && count<tne;i--){
            printf("%d ",arr[i][minc]);
            count++;
        }
        minc++;
       // if(count>=tne) break;
    }
    return 0;
}