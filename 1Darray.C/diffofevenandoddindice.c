#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int arr[n];
    printf("enter elements");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int sum=0,summ=0;
    for(int i=0;i<n;i++){
        if(i%2 ==0){
            sum=sum+arr[i];
        }
        else{
            summ += arr[i];
        }
        
    }
    int dif;
    dif=sum-summ;
    printf("%d",dif);
    return 0;
}