/* Evaluate nonnegative integers with +, *, parentheses via recursive descent.
   Educational example; does not detect signed overflow. */
#include <stdio.h>
#include <ctype.h>
static char s[256];static int at,ok=1;
static long expr(void);
static long factor(void){if(s[at]=='('){at++;long x=expr();if(s[at]!=')')ok=0;else at++;return x;}
if(!isdigit((unsigned char)s[at])){ok=0;return 0;}long x=0;
while(isdigit((unsigned char)s[at]))x=x*10+s[at++]-'0';return x;}
static long term(void){long x=factor();while(ok&&s[at]=='*'){at++;x*=factor();}return x;}
static long expr(void){long x=term();while(ok&&s[at]=='+'){at++;x+=term();}return x;}
int main(void){if(scanf("%255s",s)!=1)return 1;long v=expr();
if(!ok||s[at])puts("INVALID");else printf("VALUE %ld\n",v);return 0;}