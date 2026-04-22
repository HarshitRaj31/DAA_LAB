#include <stdio.h>

int main() {
    
    int i,j,m,n,a[2][2],b[2][2],s[2][2],k;
    printf("enter.");
    scanf("%d%d",&m,&n);
    printf("enter first element:\n");
   for(i=0;i<m;i++)
   {
       for(j=0;j<n;j++)
       {
           printf("\nenter\n[%d][%d]",i+1,j+1);
           scanf("%d",&a[i][j]);
       }
   }
       printf("enter 2nd element\n:");
       for(i=0;i<m;i++)
       {
           for(j=0;j<n;j++)
           {
               printf("enter[%d][%d]\n",i+1,j+1);
               scanf("%d",&b[j][i]);
           }
       }
       for(i=0;i<m;i++)
       {
           for(j=0;j<n;j++){
    
          s[i][j]=0;
           
           for ( k = 0; k <n; k++)
           {
            s[i][j]+=a[i][j]*b[j][i];
           }
       } 
       }
       printf("multi:\n");
       for(i=0;i<m;i++)
       {
           for(j=0;j<n;j++){
       
       printf("%d\t",s[i][j]);
       
       printf("\n");
           }
}
}