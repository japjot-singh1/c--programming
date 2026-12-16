#include<stdio.h>
void swap(int a[]){
 int temp=a[0];
    a[0]=a[1];
    a[1]=temp;
    return ;
}
int main(){
 int arr[5]={1,2,3,4,5};
    swap(arr);
    for(int i=0;i<5;i++){
    
        printf("%d",arr[i]);
    }
    return 0;
}