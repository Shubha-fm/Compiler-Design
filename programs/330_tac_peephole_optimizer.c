/* Optimize three-address assignments: x = y + 0, x = y * 1,
   and x = y * 0. Input n, then dst lhs op unsignedconstant. */
#include <stdio.h>
#include <string.h>
int main(void){int n;char d[32],a[32],op[4];unsigned k;
if(scanf("%d",&n)!=1||n<0||n>100)return 1;
for(int i=0;i<n;i++){if(scanf("%31s%31s%3s%u",d,a,op,&k)!=4)return 1;
if(!strcmp(op,"+")&&k==0)printf("%s = %s\n",d,a);
else if(!strcmp(op,"*")&&k==1)printf("%s = %s\n",d,a);
else if(!strcmp(op,"*")&&k==0)printf("%s = 0\n",d);
else if(!strcmp(op,"+")||!strcmp(op,"*"))printf("%s = %s %s %u\n",d,a,op,k);
else return 1;}return 0;}
