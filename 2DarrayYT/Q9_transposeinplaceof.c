#include<stdio.h>
int main(){
    int n;
    printf("enter no of rows and cols");
    scanf("%d",&n);
    int arr[n][n];
    printf("enter elemets");
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    for(int i=0;i<n;i++){
        for(int j=i;j<n;j++){//j=i sei start vrna double transpose hojata hai
           int temp=arr[i][j];
            arr[i][j]=arr[j][i];
           arr[j][i]=temp;
        }
    }
for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        printf("%d ",arr[i][j]);
    }
    printf("\n");
}
return 0;
}