/* Recognize balanced parentheses with a shift-reduce style stack trace.
   Input one whitespace-free string of parentheses; '-' denotes empty. */
#include <stdio.h>
#include <string.h>
int main(void){char s[256],stack[256];int top=0;if(scanf("%255s",s)!=1)return 1;
if(!strcmp(s,"-")){s[0]=0;}
for(int i=0;s[i];i++){char c=s[i];
if(c=='('){stack[top++]=c;printf("SHIFT ( depth=%d\n",top);}
else if(c==')'){if(!top){puts("REJECT");return 0;}top--;printf("REDUCE () depth=%d\n",top);}
else{puts("REJECT");return 0;}}
puts(top==0?"ACCEPT":"REJECT");return 0;}