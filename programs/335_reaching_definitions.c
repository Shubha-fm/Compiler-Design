/* Reaching definitions for linear assignments to lowercase variables.
   At each point, report the last instruction defining each variable. */
#include <stdio.h>
static int last[26];
int main(void){int n;char v;if(scanf("%d",&n)!=1||n<0||n>100)return 1;
for(int i=0;i<26;i++)last[i]=-1;
for(int i=0;i<n;i++){if(scanf(" %c",&v)!=1||v<'a'||v>'z')return 1;last[v-'a']=i;
printf("after %d:",i);for(int j=0;j<26;j++)if(last[j]>=0)printf(" %c@%d",'a'+j,last[j]);putchar('\n');}
return 0;}