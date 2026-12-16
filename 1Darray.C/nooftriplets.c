#include<stdio.h>
int main(){
    int arr[8]={1,2,3,4,5,6,7,8};
    int count=0;
    int n;
    scanf("%d",&n);
    for(int i=0;i<8;i++){
        for(int j=i+1;j<8;j++){
            for(int k=j+1;k<8;k++){
                if(arr[i]+arr[j]+arr[k]==n){
                    count++;
                    printf("(%d,%d,%d)",arr[i],arr[j],arr[k]);
                }
            }
        }
    }
    printf("%d",count);
    return 0;
}