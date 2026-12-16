#include<stdio.h>
int main(){
    int arr[8]={1,2,3,4,5,6,7,8};
    int count =0;
    int n;
    scanf("%d",&n);
    for(int i=0;i<8;i++){
        for(int j=i+1;j<8;j++){
            if(arr[i]+arr[j]==n){
                count++;
                printf("(%d,%d)",arr[i],arr[j]);
            }
        }
    }
    printf("%d",count);
    return 0;
}