// #include<stdio.h>
// int main(){
//     for(int i=1;i<=190;i++){
//         if(i%19==0){
//             printf("%d ",i);
//         }
//     }
//     return 0; 
// }
#include<stdio.h>
int main(){
    int arr[]={4,5,6,2,4,5,7,10};
    int n= sizeof(arr)/4;
    int product=1;
    for(int i=0;i<=n-1;i++){
        product=product*arr[i];
    }
    printf("%d",product);

    return 0;
}