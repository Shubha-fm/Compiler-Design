/* Compute nullable nonterminals using a fixed-point method.
   Rules: A rhs; # represents epsilon; symbols A-Z and a-z. */
#include <stdio.h>
static char lhs[100],rhs[100][64];static int nullable[26];
int main(void){int n;if(scanf("%d",&n)!=1||n<1||n>100)return 1;
for(int i=0;i<n;i++){if(scanf(" %c %63s",&lhs[i],rhs[i])!=2||lhs[i]<'A'||lhs[i]>'Z')return 1;}
int changed=1;while(changed){changed=0;for(int i=0;i<n;i++){int yes=1;
for(int j=0;rhs[i][j];j++){char c=rhs[i][j];if(c=='#'&&j==0&&!rhs[i][1])continue;
if(c<'A'||c>'Z'||!nullable[c-'A']){yes=0;break;}}
if(yes&&!nullable[lhs[i]-'A']){nullable[lhs[i]-'A']=1;changed=1;}}}
printf("nullable:");for(int i=0;i<26;i++)if(nullable[i])printf(" %c",'A'+i);putchar('\n');return 0;}
