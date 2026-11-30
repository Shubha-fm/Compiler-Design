/* Simplify x+0, x*1, x*0, x-0 for symbolic x.
   Input: count, then dst operand operator unsigned_constant. */
#include <stdio.h>
#include <string.h>
int main(void){int n;char dst[32],src[32],op[4];unsigned val;
if(scanf("%d",&n)!=1||n<0||n>100)return 1;
for(int i=0;i<n;i++){if(scanf("%31s%31s%3s%u",dst,src,op,&val)!=4||strlen(op)!=1||!strchr("+-*",op[0]))return 1;
if((op[0]=='+'||op[0]=='-')&&val==0u)printf("%s = %s\n",dst,src);
else if(op[0]=='*'&&val==1u)printf("%s = %s\n",dst,src);
else if(op[0]=='*'&&val==0u)printf("%s = 0\n",dst);
else printf("%s = %s %s %u\n",dst,src,op,val);}
return 0;}