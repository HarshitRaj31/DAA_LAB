#include<stdio.h>
int factorial(int n){
   int fact[n+1];
   fact[0]=1;
   for (int i = 0; i < n; i++)
   {
     fact[i]=i*fact[i-1];
   }
   return fact[n-1];
}
int main(){
    int n;
    printf("Enter number of terms:");
    scanf("%d",&n);
    printf("\nFactorial:\n");
    for (int i = 0; i < n; i++)
    {
        printf("%d ",factorial(i));
    }
    
    return 0;
}