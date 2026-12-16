#include<stdio.h>
#include<limits.h>
int main (){
    int arr[3][3]={{1,2,3},{3,4,2},{4,1,1}};
    int maxsum =INT_MIN;
    int maxrow=-1;
    for(int i=0;i<3;i++){
        int currentrowsum=0;
        for(int j=0;j<3;j++){
            currentrowsum +=arr[i][j];

        }
        if(currentrowsum>maxsum){
            maxsum = currentrowsum;
            maxrow =i;
        }
    }
    printf("%d",maxrow);
    printf("\n");
    printf("%d",maxsum);
    return 0;
}