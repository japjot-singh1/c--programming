#include<stdio.h>
int main(){
    int n;
    printf("enter ");
    scanf("%d",&n);
   
    int arr[n][n];
    //spiral;
    int minr=0;
    int maxr=n-1;
    int minc=0;
    int maxc=n-1;
    int tne=n*n;
    int count=0;
     printf("enter elements");
    while(count<tne){
        for(int j=minc;j<=maxc && count<tne;j++){
            scanf("%d",&arr[minr][j]);
            count++;
        }
        minr++;
        //use if break __or&&inside for same result 
        if(count>=tne) break;
        for(int i=minr;i<=maxr && count<tne;i++){
            scanf("%d",&arr[i][maxc]);
            count++;
        }
        maxc--;
       if(count>=tne) break;
        for(int j=maxc;j>=minc && count<tne;j--){
            scanf("%d",&arr[maxr][j]);
            count++;
        }
        maxr--;
        if(count>=tne) break;
        for(int i=maxr;i>=minr && count<tne;i--){
            scanf("%d",&arr[i][minc]);
            count++;
        }
        minc++;
       if(count>=tne) break;
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("%d",arr[i][j]);
        }
        printf("\n");
    }

    return 0;
}