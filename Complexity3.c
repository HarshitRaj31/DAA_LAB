#include<stdio.h>
int main(){
    int i,n=2,j,k;
    int a=0,b=1,c=2,d=3,e=4;
    for ( i = 0; i <=n; i++)
    {
        for ( j = 0; j <=n; j++)
        {
          for ( k = 0; k <=n; k++)
          {
            a++;
            b++;
          }
          
        }
        
    }
    for ( j = 1; j <=n; j++)
        {
             for ( i = 1; i <=n; i++)
             {
                c++;
             }
                
                
        }
}