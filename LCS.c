#include <stdio.h>
#include<string.h>
int max(int a,int b){
    if (a<b)
    {
        return b;
    }
    else{
        return a;
    }
}
int main(){
    char s1[]="ABCBDAB";
    char s2[]="BDCABA";
    int m[100][100];
    int i,j;
    int n1=strlen(s1);
    int n2=strlen(s2);
    for ( i = 0; i <=n1; i++)
    {
        for ( j = 0; j <=n2; j++)
        {
            if (i==0||j==0)
            {
                m[i][j]=0;
            }
            else if (s1[i-1]==s2[j-1])
            {
                m[i][j]=1+m[i-1][j-1];
            }
            else
            {
                m[i][j]=max(m[i-1][j],m[i][j-1]);
            }
        }
    }
        for ( i = 0; i <=n1; i++)
        {
            for ( j = 0; j <=n2; j++)
            {
                printf("%d\t",m[i][j]);
            }
            printf("\n");
        }
        printf("\nLCS length = %d",m[n1][n2]);
    
    i=n1,j=n2;
    char lcs[100];
    int index=0;
    int posX[index],posY[index];
    while (i>0&&j>0)
    {
        if (s1[i-1]==s2[j-1])
        {
            lcs[index++]=s1[i-1];
            posX[index-1]=i-1;
            posY[index-1]=j-1;
            i--;
            j--;
        }
        else if(m[i-1][j]>m[i][j-1]){
            i--;
        }
        else{
            j--;
        }
        
    }
    int start=0;
         int end=index-1;
         while(start<end){
             char temp=lcs[start];
             lcs[start]=lcs[end];
             lcs[end]=temp;
             start++;
             end--;
         }
    printf("\n LCS string= %s",lcs);
    printf("\n postion of LCS in s1:");
    for ( i = 0; i < strlen(lcs); i++)
    {
        printf("%d",posX[i]);
    }
    printf("\n postion of LCS in s2:");
    for ( i = 0; i < strlen(lcs); i++)
    {
        printf("%d",posY[i]);
    }



    return 0;
}