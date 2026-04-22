#include<stdio.h>
int min(int a,int b){
    if (a>b)
    {
        return b;
    }
    else{
        return a;
    }
    
}
int main(){
    int n=5,i,j;
    int company1[]={10,12,6,7,11};
    int company2[]={11,8,9,7,8};
    int t1[]={2,3,1,3};
    int t2[]={2,1,2,2};
    int e1=3,e2=5;
    int ex1=2,ex2=1;
    int f1[n],f2[n];
    f1[0]=e1+company1[0];
    f2[0]=e2+company2[0];
 for ( i = 1; i <n; i++)
 {
    f1[i]=min(f1[i-1]+company1[i],f2[i-1]+t2[i-1]+company1[i]);
    f2[i]=min(f2[i-1]+company2[i],f1[i-1]+t1[i-1]+company2[i]);
 }
 int result=min(f1[n-1]+ex1,f2[n-1]+ex2);
  printf("minimum time is %d",result);
  return 0;
}