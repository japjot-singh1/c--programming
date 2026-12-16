#include<stdio.h>
#include<limits.h>
int main(){
    int arr[3][4]={{1,0,1,1},{0,1,0,1},{1,0,0,1}};
    int mapoooix=INT_MIN;
    int index=-1;
    for(int i=0;i<3;i++){
        int sum=0;
        for(int j=0;j<4;j++){
            sum +=arr[i][j];
        }
        if(sum>max){
            max=sum;
            index=i;
        }
    }
    printf("%d\n",max);
    printf("%d",index);
    return 0;
}