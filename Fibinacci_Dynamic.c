#include<stdio.h>
int main(){
    int n;
    printf("Enter number of terms:");
    scanf("%d",&n);
    int fib[100];
    fib[0]=0;
    fib[1]=1;
    for (int i = 2; i < n; i++)
    {
        fib[i]=fib[i-1]+fib[i-2];
    }
    printf("\nFibonacci Series:\n");
    for (int i = 0; i < n; i++)
    {
        printf("%d ",fib[i]);
    }
    
    return 0;
}