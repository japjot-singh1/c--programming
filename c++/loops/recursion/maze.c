#include<stdio.h>
int maze(int cr,int cc, int er, int ec){
    int rightways =0;
    int downways = 0;
    if(cr==er && cc == ec){
        return 1;
    }
    if(cr==er){
        rightways += maze(cr,cc+1,er,ec);
    }
     else if(cc==ec){
        downways += maze(cr+1,cc,er,ec);
    }
    else {
        downways += maze(cr+1,cc,er,ec);
        rightways += maze(cr,cc+1,er,ec);
        
       
    }
    int totalways = rightways + downways;
     return totalways;
}
int main(){
    int n,m ;
    printf("enter rows and colums");
    scanf("%d%d",&n,&m);
    int totalways=maze(1,1,n,m);
    printf("%d",totalways);
    return 0;
}