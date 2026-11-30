/* Table-filling distinguishability of complete binary DFA states.
   Input n, accepting flags, then for each state two transitions. */
#include <stdio.h>
static int final[32],delta[32][2],mark[32][32];
int main(void){int n;if(scanf("%d",&n)!=1||n<1||n>32)return 1;
for(int i=0;i<n;i++)if(scanf("%d",&final[i])!=1||(final[i]!=0&&final[i]!=1))return 1;
for(int i=0;i<n;i++)for(int a=0;a<2;a++)if(scanf("%d",&delta[i][a])!=1||delta[i][a]<0||delta[i][a]>=n)return 1;
for(int i=0;i<n;i++)for(int j=i+1;j<n;j++)if(final[i]!=final[j])mark[i][j]=1;
int changed=1;while(changed){changed=0;for(int i=0;i<n;i++)for(int j=i+1;j<n;j++)if(!mark[i][j])for(int a=0;a<2;a++){
int x=delta[i][a],y=delta[j][a];if(x>y){int t=x;x=y;y=t;}
if(mark[x][y]){mark[i][j]=1;changed=1;break;}}}
int distinguishable=0;for(int i=0;i<n;i++)for(int j=i+1;j<n;j++)if(mark[i][j])distinguishable++;
printf("distinguishable_pairs=%d\n",distinguishable);
for(int i=0;i<n;i++)for(int j=i+1;j<n;j++)if(!mark[i][j])printf("equivalent %d %d\n",i,j);
return 0;}