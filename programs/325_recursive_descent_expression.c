/* Recognize integers with +,* and parentheses, no whitespace.
   Grammar E -> T {+ T}; T -> F {* F}; F -> integer | (E). */
#include <stdio.h>
#include <ctype.h>
static char s[256];static int at=0;
static int expr(void);
static int factor(void){if(isdigit((unsigned char)s[at])){do{at++;}while(isdigit((unsigned char)s[at]));return 1;}
if(s[at]=='('){at++;if(!expr()||s[at]!=')')return 0;at++;return 1;}return 0;}
static int term(void){if(!factor())return 0;while(s[at]=='*'){at++;if(!factor())return 0;}return 1;}
static int expr(void){if(!term())return 0;while(s[at]=='+'){at++;if(!term())return 0;}return 1;}
int main(void){if(scanf("%255s",s)!=1)return 1;int ok=expr()&&s[at]==0;puts(ok?"ACCEPT":"REJECT");return 0;}