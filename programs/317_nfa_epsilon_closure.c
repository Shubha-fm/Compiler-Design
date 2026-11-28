/* Compute epsilon closure of a state in a small NFA.
   Input n m, then m source destination edges, finally start state. */
#include <stdio.h>
int main(void){int n,m,edges[32][32]={{0}},seen[32]={0},queue[32],head=0,tail=0,s;
if(scanf("%d%d",&n,&m)!=2||n<1||n>32||m<0||m>1024)return 1;
for(int i=0;i<m;i++){int u,v;if(scanf("%d%d",&u,&v)!=2||u<0||u>=n||v<0||v>=n)return 1;edges[u][v]=1;}
if(scanf("%d",&s)!=1||s<0||s>=n)return 1;
seen[s]=1;queue[tail++]=s;
while(head<tail){int u=queue[head++];for(int v=0;v<n;v++)if(edges[u][v]&&!seen[v]){seen[v]=1;queue[tail++]=v;}}
printf("epsilon_closure(%d):",s);for(int i=0;i<n;i++)if(seen[i])printf(" %d",i);putchar('\n');return 0;}