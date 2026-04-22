#include<stdio.h>
void insertion(int arr1[])
{
    int i,prev,current;
    for ( i = 0; i <5; i++)
    {
        current=arr1[i];
         prev=i-1;
    
    while (prev>=0&&arr1[prev]>current)
    {
        arr1[prev+1]=arr1[prev];
        prev--;
    }
    arr1[prev+1]=current;
}
    for ( i = 0; i <5; i++)
    {
        printf("%d",arr1[i]);
    }
}
void selection(int arr2[])
{
    int min,i,j,temp;
    for ( i = 0; i <4; i++)
    {
        min=i;
        for ( j = i+1; j <5; j++)
        {
            if (arr2[j]<arr2[min])
            {
                min=j;
            }}
            if (min!=i)
            {
                temp=arr2[i];
                arr2[i]=arr2[min];
                arr2[min]=temp;
            }
            
        
        
    }
    for ( i = 0; i <5; i++)
    {
        printf("%d",arr2[i]);
    }
}
void merge(int arr3[],int arr1[],int arr2[])
{
 int i=0,j=0,k=0;
 while (i<5&&j<5)
 {
    if (arr1[i]<=arr2[j])
    {
        arr3[k]=arr1[i];
        i++;
    }
    else
    {
        arr3[k]=arr2[j];
        j++;
    }
    k++;
    
 }
   while (i<5)
   {
    arr3[k]=arr1[i];
    i++;
    k++;
   }
   while (j<5)
   {
    arr3[k]=arr2[j];
    j++;
    k++;
    
   }
   
  
}
int binary(int arr3[],int low,int high,int tar)
{
    if(low<high)
    {
        int mid=(low+high)/2;
        if(arr3[mid]==tar)
        {
            return mid;
        }
        if(arr3[mid]>tar)
        {
            return binary(arr3,low,mid-1,tar);
        }
        if(arr3[mid]<tar)
        {
            return binary(arr3,mid+1,high,tar);
        }
    }
    return -1;
}
void swap(int *a,int *b )
{
    int temp;
    temp=*a;
    *a=*b;
    *b=temp;
    
}
int partition(int arr3[],int start,int end)
{   int j;
    int pivot=arr3[end];
    int idx=start-1;
    for(j=start;j<end;j++)
    {
        if(arr3[j]<=pivot)
        {   idx++;
            swap(&arr3[idx],&arr3[j]);
        }
    }
    swap(&arr3[idx+1],&arr3[end]);
    return (idx+1);
}
void quicksort(int arr3[],int start,int end)
{
    if(start<end)
    {
        int pi=partition(arr3,start,end);
        quicksort(arr3,start,pi-1);
        quicksort(arr3,pi+1,end);
    }
}
int main()
{
    int arr1[10],arr2[10],arr3[20],low,high,tar,pos,value;
    int i;
    printf("enter element\n");
    for ( i = 0; i <5; i++)
    {
        scanf("%d",&arr1[i]);
    }
     printf("enter element\n");
     for ( i = 0; i <5; i++)
    {
        scanf("%d",&arr2[i]);
    }
    insertion(arr1);
    selection(arr2);
    merge(arr3,arr1, arr2);
     printf("\nFinal Merged Sorted Array: ");
    for (i = 0;  i<10 ; i++) {
        printf("%d ", arr3[i]);
    }
    printf("ENTER TARGET\n");
    scanf("%d",&tar);
    int r= binary(arr3,0,9,tar);
    if(r!=-1)
    {
        printf("%d is at %d ",tar,r);
    }
    else
    {
        printf(" %d is not found",tar);
    }
     printf("\nenter the position\n");
    scanf("%d",&pos);
    printf("\nenter the value\n");
    scanf("%d",&value);
    for(i=10;i>=pos;i--)
    {
        arr3[i]=arr3[i-1];
       
    }
     arr3[pos]=value;
    printf("\n array sfter inserting\n");
    for(i=0;i<11;i++)
    {
        printf("%d ",arr3[i]);
    }
    quicksort(arr3,0,10);
     printf("\nFinal quick Sorted Array: ");
    for (i = 0;  i<11 ; i++) {
        printf("%d ", arr3[i]);
    }
    return 0;
}