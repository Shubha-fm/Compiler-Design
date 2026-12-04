/* Backward liveness for straight-line three-address code.
   Instructions: SET x, USE x, ADD x y z, PRINT x. */
#include <stdio.h>
#include <string.h>
static char op[100][8],a[100],b[100],c[100];
int main(void){int n;if(scanf("%d",&n)!=1||n<0||n>100)return 1;
for(int i=0;i<n;i++){if(scanf("%7s %c",op[i],&a[i])!=2||a[i]<'a'||a[i]>'z')return 1;
if(!strcmp(op[i],"ADD")){if(scanf(" %c %c",&b[i],&c[i])!=2||b[i]<'a'||b[i]>'z'||c[i]<'a'||c[i]>'z')return 1;}
else if(strcmp(op[i],"SET")&&strcmp(op[i],"USE")&&strcmp(op[i],"PRINT"))return 1;}
unsigned live=0;for(int i=n-1;i>=0;i--){printf("after %d:",i);for(int j=0;j<26;j++)if(live&(1u<<j))printf(" %c",'a'+j);putchar('\n');
if(!strcmp(op[i],"SET"))live&=~(1u<<(a[i]-'a'));
else if(!strcmp(op[i],"ADD")){live&=~(1u<<(a[i]-'a'));live|=(1u<<(b[i]-'a'))|(1u<<(c[i]-'a'));}
else live|=1u<<(a[i]-'a');}
return 0;}