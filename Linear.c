#include<stdio.h>
int linear(int arr[],int n,int tar)
  { 
      for(int i=0;i<n;i++)
      {
          if(arr[i]==tar)
          {
             return i;
          }
      }
      return -1;
  }
  int main(){
  int arr[5],n,i,tar;
    printf("ENTER THE NUMBER OF ELEMENTS.");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        printf("ENTER ELEMENTS.\n");
        scanf("%d",&arr[i]);
    }
    printf("ENTER TARGET");
    scanf("%d",&tar);
    
     int l=linear(arr,n,tar);
      if(l!=-1)
    {
        printf("\n%d is FOUND %d",tar,l);
    }
    else
    {
        printf("\nNOT FOUND",l);
    }
}