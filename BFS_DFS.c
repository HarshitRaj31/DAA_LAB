#include <stdio.h>
#define MAX 100
int adj[MAX][MAX];
int visited[MAX];
int rear=-1,front =-1;
int queue[MAX];
void dfs(int node,int n){
    int i;
    printf("%d ",node);
    visited[node]=1;
    for ( i = 0; i < n; i++)
    {
        if (adj[node][i]==1&&visited[i]==0)
        {
           dfs(i,n);
        }
        
    }
    
}
void enqueue(int n){
    if (rear==MAX-1)
    {
        return;
    }
    if (front==-1)
    {
        front=0;
    }
    queue[++rear]=n;
    
}
int dequeue(){
    if (front==-1)
    {
        return-1;
    }
    int item=queue[front++];
    if (front>rear)
    {
        front=rear=-1;
       
    }
     return item;
    
}
void bfs(int start ,int n){
int i,node;
enqueue(start);
visited[start]=1;
while (front !=-1)
{
     node =dequeue();
    printf("%d",node);

for ( i = 0; i < n; i++)
{
    if (adj[node][i]==1&&visited[i]==0)
        {
           enqueue(i);
           visited[i]=1;
        }
    
}
}
}
int main(){
    int i,n,j,start;
    printf("Enter no.of vertices");
    scanf("%d",&n);
    printf("Enter matrix");
    for ( i = 0; i < n; i++)
    {
        visited[i]=0;
        for ( j = 0; j < n; j++)
        {
            scanf("%d",&adj[i][j]);
        }
        
    }
    printf("Enter starting index:");
    scanf("%d",&start);
    printf("DFS traversal: \n");
    dfs(start,n);
    printf("BFS traversal: \n");
    bfs(start,n);
    return 0;
}