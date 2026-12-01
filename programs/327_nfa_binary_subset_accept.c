/* Simulate a binary NFA by bitset subset evolution (up to 20 states).
   Input: n m start final, m edges (source symbol destination), word.
   Symbol is 0 or 1. Epsilon transitions not supported. */
#include <stdio.h>
#include <stdint.h>
int main(void){int n,m,s,f,u,v,sym;uint32_t t[20][2]={{0}};char word[256];
if(scanf("%d%d%d%d",&n,&m,&s,&f)!=4||n<1||n>20||m<0||m>800||s<0||s>=n||f<0||f>=n)return 1;
for(int i=0;i<m;i++){if(scanf("%d%d%d",&u,&sym,&v)!=3||u<0||u>=n||v<0||v>=n||(sym!=0&&sym!=1))return 1;t[u][sym]|=UINT32_C(1)<<v;}
if(scanf("%255s",word)!=1)return 1;uint32_t active=UINT32_C(1)<<s;
for(int i=0;word[i];i++){if(word[i]!='0'&&word[i]!='1'){puts("INVALID");return 0;}uint32_t next=0;
for(int q=0;q<n;q++)if(active&(UINT32_C(1)<<q))next|=t[q][word[i]-'0'];active=next;}
puts((active&(UINT32_C(1)<<f))?"ACCEPT":"REJECT");return 0;}
