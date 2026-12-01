/* Determine whether node D dominates node T, in a graph rooted at entry 0.
   DFS reachability with D removed: D dominates T iff T becomes unreachable.
   All nodes must be initially reachable. */
#include <stdio.h>
static int n,g[40][40],vis[40];
static void visit(int u,int blocked){if(u==blocked||vis[u])return;vis[u]=1;
for(int v=0;v<n;v++)if(g[u][v])visit(v,blocked);}
int main(void){int m,d,t;if(scanf("%d%d%d%d",&n,&m,&d,&t)!=4||n<1||n>40||m<0||m>1600||d<0||d>=n||t<0||t>=n)return 1;
for(int i=0;i<m;i++){int u,v;if(scanf("%d%d",&u,&v)!=2||u<0||u>=n||v<0||v>=n)return 1;g[u][v]=1;}
visit(0,-1);if(!vis[t]){puts("TARGET UNREACHABLE");return 0;}
for(int i=0;i<n;i++)vis[i]=0;visit(0,d);puts(!vis[t]?"DOMINATES":"DOES NOT DOMINATE");return 0;}
