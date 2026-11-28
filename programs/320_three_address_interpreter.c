/* Interpret a restricted three-address instruction stream.
   SET dst integer, ADD dst lhs rhs, SUB dst lhs rhs, PRINT var.
   Variables are lowercase a-z; uninitialized reads are rejected. */
#include <stdio.h>
#include <string.h>
static long vars[26];static int assigned[26];
static int valid(char c){return c>='a'&&c<='z';}
int main(void){int n;if(scanf("%d",&n)!=1||n<0||n>200)return 1;
for(int i=0;i<n;i++){char op[16],d,a,b;
if(scanf("%15s",op)!=1)return 1;
if(!strcmp(op,"SET")){long v;if(scanf(" %c%ld",&d,&v)!=2||!valid(d))return 1;vars[d-'a']=v;assigned[d-'a']=1;}
else if(!strcmp(op,"ADD")||!strcmp(op,"SUB")){if(scanf(" %c %c %c",&d,&a,&b)!=3||!valid(d)||!valid(a)||!valid(b))return 1;
if(!assigned[a-'a']||!assigned[b-'a']){puts("UNINITIALIZED");return 0;}
long x=vars[a-'a'],y=vars[b-'a'];vars[d-'a']=!strcmp(op,"ADD")?x+y:x-y;assigned[d-'a']=1;}
else if(!strcmp(op,"PRINT")){if(scanf(" %c",&d)!=1||!valid(d))return 1;
if(!assigned[d-'a']){puts("UNINITIALIZED");return 0;}printf("%c=%ld\n",d,vars[d-'a']);}
else return 1;}return 0;}