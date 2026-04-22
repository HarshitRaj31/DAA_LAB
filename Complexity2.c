#include<stdio.h>
int main(){
    int i,n=2,j;
    int a=0,b=1,c=2,d=3,e=4;
    for ( i = 0; i <=n; i++)
    {
        for ( j = 0; j <=n; j++)
        {
           printf("%d\n",a+b);
           printf("%d\n",c+d);
           printf("%d\n",e+a);
        }
        
    }
    for ( j = 0; j <=n; j++)
        {
                printf("%d\n",b-a);
                printf("%d\n",a*b);
                
        }
}