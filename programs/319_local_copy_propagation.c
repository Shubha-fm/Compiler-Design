/* Straight-line copy propagation for one-letter variables.
   COPY dst src, CONST dst integer, PRINT var. No control-flow merges.
   Tracks constant values and copy aliases, invalidating stale aliases on writes. */
#include <stdio.h>
#include <string.h>
static int known[26],value[26],alias[26];
static int good(char c){return c>='a'&&c<='z';}
int main(void){for(int i=0;i<26;i++)alias[i]=i;int n;
if(scanf("%d",&n)!=1||n<0||n>100)return 1;
for(int i=0;i<n;i++){char op[16],a,b;
if(scanf("%15s",op)!=1)return 1;
if(!strcmp(op,"CONST")){int x;if(scanf(" %c%d",&a,&x)!=2||!good(a))return 1;
int idx=a-'a';for(int j=0;j<26;j++)if(j!=idx&&alias[j]==idx){alias[j]=j;known[j]=0;}
known[idx]=1;value[idx]=x;alias[idx]=idx;}
else if(!strcmp(op,"COPY")){if(scanf(" %c %c",&a,&b)!=2||!good(a)||!good(b))return 1;
int dst=a-'a',src=b-'a',isKnown=known[src],v=value[src];
for(int j=0;j<26;j++)if(j!=dst&&alias[j]==dst){alias[j]=j;known[j]=0;}
alias[dst]=isKnown?dst:alias[src];known[dst]=isKnown;if(isKnown)value[dst]=v;}
else if(!strcmp(op,"PRINT")){if(scanf(" %c",&a)!=1||!good(a))return 1;
int idx=a-'a';if(known[idx])printf("%c=%d\n",a,value[idx]);else printf("%c=alias(%c)\n",a,'a'+alias[idx]);}
else return 1;}return 0;}