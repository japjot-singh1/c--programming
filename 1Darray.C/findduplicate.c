#include<stdio.h>
int main(){
    
    int arr[7]={1,2,3,4,5,4,7};
    for(int i=0;i<7;i++){
       // int check=0;
        for(int j=i+1;j<7;j++){
            if(arr[i]==arr[j]){
                printf("%d",arr[i]);
               // check =1;
            }
            
        }
        // if(check==1){
        //     printf("%d",arr[i]);
        // }
        
        }
        return 0;
    }
