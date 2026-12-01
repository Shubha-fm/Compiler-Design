/* Classify a single token as keyword, identifier or invalid.
   Supported illustrative keywords: if, while, return, int. */
#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main(void){char s[128];if(scanf("%127s",s)!=1)return 1;
if(!(isalpha((unsigned char)s[0])||s[0]=='_')){puts("INVALID");return 0;}
for(int i=1;s[i];i++)if(!(isalnum((unsigned char)s[i])||s[i]=='_')){puts("INVALID");return 0;}
if(!strcmp(s,"if")||!strcmp(s,"while")||!strcmp(s,"return")||!strcmp(s,"int"))puts("KEYWORD");
else puts("IDENTIFIER");return 0;}
