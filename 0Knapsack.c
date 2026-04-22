
#include <stdio.h>
int max(int a,int b){
    if(a<b){
        return b;
    }
    else{
        return a;
    }
}
int main() {
    int profit[]={2,4,7,10};
    int weight[]={1,3,5,7};
    int M=8;
    int n,i,j;
    int m[5][9];
    printf("Enter number of elements");
    scanf("%d",&n);
    for(i=0;i<=n;i++){
        for(j=0;j<=M;j++){
            if(i==0||j==0){
                m[i][j]=0;
            }
            else if(weight[i-1]<=j){
                m[i][j] = max(
                    m[i-1][j],
                    profit[i-1] + m[i-1][j-weight[i-1]]
                );
            }
            else{
                m[i][j]=m[i-1][j];
            }
        }
    }
    for(i=0;i<=n;i++){
        for(j=0;j<=M;j++){
            printf("%d\t",m[i][j]);
        }
        printf("\n");
    }
    return 0;
}