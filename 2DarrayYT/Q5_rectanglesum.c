#include<stdio.h>
int main(){
    int l1,r1;
    printf("enter l1,r1");
    scanf("%d%d",&l1,&r1);
    int l2,r2;
    printf("enter l2,r2");
    scanf("%d%d",&l2,&r2);
    int sum=0;
    int arr[4][5]={{1,2,3,4,5},{6,7,8,9,10},{11,12,13,14,15},{16,17,18,19,20}};
    for(int i=l1;i<=l2;i++){
        for(int j=r1;j<=r2;j++){
            sum=sum+arr[i][j];
            
        }
    }
    printf("%d",sum);
    return 0;
    
}