#include<stdio.h>
#include<stdbool.h>
int main(){
    int arr[7]={1,2,3,4,5,6,55};
    int x;
    printf("enter x");
    scanf("%d",&x);
    bool flag = false;
    for(int i=0;i<7;i++){
        if(arr[i]==x){
            flag=true;
            break;
        }
    }
    if(flag==true){
        printf("%d is present ",x);

    }
    else{
        printf("%d not present ",x);
    }

    return 0;
}