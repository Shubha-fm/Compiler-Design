/* Fixed-point dominators of all nodes reachable from entry node 0.
   Prints UNREACHABLE if any node is not reachable. */
#include <stdio.h>
#include <stdint.h>
int main(void){int n,m,edge[24][24]={{0}},seen[24]={0},q[24],head=0,tail=0;uint32_t dom[24];
if(scanf("%d%d",&n,&m)!=2||n<1||n>24||m<0||m>576)return 1;
for(int i=0;i<m;i++){int a,b;if(scanf("%d%d",&a,&b)!=2||a<0||a>=n||b<0||b>=n)return 1;edge[a][b]=1;}
seen[0]=1;q[tail++]=0;while(head<tail){int a=q[head++];for(int b=0;b<n;b++)if(edge[a][b]&&!seen[b]){seen[b]=1;q[tail++]=b;}}
if(tail!=n){puts("UNREACHABLE");return 0;}
uint32_t all=(UINT32_C(1)<<n)-1u;
for(int i=0;i<n;i++)dom[i]=i?all:UINT32_C(1);
int changed=1;while(changed){changed=0;for(int v=1;v<n;v++){uint32_t next=all;
for(int u=0;u<n;u++)if(edge[u][v])next&=dom[u];
next|=(UINT32_C(1)<<v);if(dom[v]!=next){dom[v]=next;changed=1;}}}
for(int i=0;i<n;i++){printf("dom(%d):",i);for(int j=0;j<n;j++)if(dom[i]&(UINT32_C(1)<<j))printf(" %d",j);putchar('\n');}
return 0;}