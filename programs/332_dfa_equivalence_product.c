/* Check equivalence of two complete binary DFAs with BFS product states.
   Input: nA nB startA startB, flagsA, flagsB, transitionsA, transitionsB.
   Each transition row contains destination for symbol 0 then 1. */
#include <stdio.h>
static int fa[16],fb[16],a[16][2],b[16][2],seen[16][16],qx[256],qy[256];
int main(void){int n,m,sa,sb;if(scanf("%d%d%d%d",&n,&m,&sa,&sb)!=4||n<1||n>16||m<1||m>16||sa<0||sa>=n||sb<0||sb>=m)return 1;
for(int i=0;i<n;i++)if(scanf("%d",&fa[i])!=1||fa[i]<0||fa[i]>1)return 1;
for(int i=0;i<m;i++)if(scanf("%d",&fb[i])!=1||fb[i]<0||fb[i]>1)return 1;
for(int i=0;i<n;i++)for(int c=0;c<2;c++)if(scanf("%d",&a[i][c])!=1||a[i][c]<0||a[i][c]>=n)return 1;
for(int i=0;i<m;i++)for(int c=0;c<2;c++)if(scanf("%d",&b[i][c])!=1||b[i][c]<0||b[i][c]>=m)return 1;
int h=0,t=0;seen[sa][sb]=1;qx[t]=sa;qy[t++]=sb;
while(h<t){int x=qx[h],y=qy[h++];if(fa[x]!=fb[y]){puts("NOT EQUIVALENT");return 0;}
for(int c=0;c<2;c++){int nx=a[x][c],ny=b[y][c];if(!seen[nx][ny]){seen[nx][ny]=1;qx[t]=nx;qy[t++]=ny;}}}
puts("EQUIVALENT");return 0;}