#include<stdio.h>
int main(){
    int arr[5]= {2,4,1,0,5};
    int n=5;
    for(int i=1;i<n;i++){
        int j=i;
        while(j>0 && arr[j]<arr[j-1]){
            int temp=arr[j];
            arr[j]=arr[j-1];
            arr[j-1]=temp;
            j--;
        }
    }
   printf("the sored array is :") ;
   for(int i=0;i<n;i++){
    printf("%d ",arr[i]);
   }
     return 0;
}