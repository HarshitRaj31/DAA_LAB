#include<stdio.h>
int main(){
    int i,n=2,j;
    int a=0,b=1,c=2,d=3,e=4;
    for ( i = 0; i <=n; i=i*2)
    {
        for ( j = 0; j <=n; j++)
        {
           printf("%d\n",a);
        }
        
    }
    for ( j = 0; j <=n; j++)
        {
                printf("%d\n",b);
                printf("%d\n",c);
                printf("%d\n",d);
                printf("%d\n",e);
                printf("%d\n",a);
        }
}