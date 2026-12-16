#include<stdio.h>
int main(){
    int ispalad=1;
    int arr[8]={1,2,3,4,4,3,2,1};
    for(int i=0,j=7;i<=j;i++,j--){
        if(arr[i]==arr[j]){
        }
         
        else{
            ispalad=0;
            break;
            
        }
    }
    if(ispalad==1){
        printf("palandrome exits");
    }
    else{
        printf("oops not exist");
    }
    return 0;
}