
#include <stdio.h>
void bubble(int arr[],int n)
{ int temp,i,j;
    for( i=0;i<n-1;i++)
    {
        for( j=0;j<n-i-1;j++)
        {
            if(arr[j]>arr[j+1])
            {
                temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
        
    }
    for(i=0;i<n;i++){
     printf("ARRAY IS%d\n",arr[i]);
    }
    
}
 int binary(int arr[],int l,int h,int tar)
    {
        int n,mid,i;
        mid=(h+l)/2;
        if(l<=h){
        if(arr[mid]==tar)
        {
            return mid;
        }
        if(arr[mid]<tar)
        {
            return binary(arr,mid+1,h,tar);
        }
        if(arr[mid]>tar)
        {
            return binary(arr,l,mid-1,tar);
        }
        }
          return -1;
    }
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
  int target0linear(int arr[],int n,int tar)
  {
      int count=0;
      for(int i=0;i<n;i++)
      {
          if(tar==arr[i])
          {
              count++;
          }
          else{
              continue;
          }
      }
      return count;
  }
int main() {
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
    bubble(arr,n);
     int r=binary(arr,0,n-1,tar);
    if(r!= -1)
    {
        printf("FOUND YOU %d at %d",tar,r);
    }
    else
    {
        printf("NOT FOUND YOU%d",tar);
    }
     int l=linear(arr,n,tar);
      if(l!=-1)
    {
        printf("\n%d is FOUND %d",tar,l);
    }
    else
    {
        printf("\nNOT FOUND",l);
    }
    printf("element is %d at %d",tar, target0linear( arr, n, tar));
    return 0;
}