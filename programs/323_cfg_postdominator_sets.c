/* Postdominator sets for one-exit directed CFG. All nodes must reach exit. */
#include <stdio.h>
#include <stdint.h>
static int edge[24][24],can[24],queue[24];
int main(void){int n,m,exitNode;if(scanf("%d%d%d",&n,&m,&exitNode)!=3||n<1||n>24||m<0||m>576||exitNode<0||exitNode>=n)return 1;
for(int k=0;k<m;k++){int u,v;if(scanf("%d%d",&u,&v)!=2||u<0||u>=n||v<0||v>=n)return 1;edge[u][v]=1;}
int h=0,t=0;can[exitNode]=1;queue[t++]=exitNode;
while(h<t){int v=queue[h++];for(int u=0;u<n;u++)if(edge[u][v]&&!can[u]){can[u]=1;queue[t++]=u;}}
if(t!=n){puts("CANNOT REACH EXIT");return 0;}
uint32_t post[24],all=(UINT32_C(1)<<n)-1u;
for(int i=0;i<n;i++)post[i]=i==exitNode?(UINT32_C(1)<<i):all;
int changed=1;while(changed){changed=0;for(int u=0;u<n;u++)if(u!=exitNode){uint32_t next=all;int successors=0;
for(int v=0;v<n;v++)if(edge[u][v]){next&=post[v];successors++;}
if(!successors){puts("MULTIPLE EXITS");return 0;}
next|=UINT32_C(1)<<u;if(next!=post[u]){post[u]=next;changed=1;}}}
for(int i=0;i<n;i++){printf("postdom(%d):",i);for(int j=0;j<n;j++)if(post[i]&(UINT32_C(1)<<j))printf(" %d",j);putchar('\n');}
return 0;}