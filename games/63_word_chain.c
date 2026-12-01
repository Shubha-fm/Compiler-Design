/* Build a chain from CAT to DOG, changing one letter per move.
   Valid words listed in a small teaching dictionary. */
#include <stdio.h>
#include <string.h>
#include <ctype.h>
static const char *dict[]={"CAT","COT","COG","DOG","DOT","DAT","BAT","BOT","BOG"};
int main(void){char cur[4]="CAT",s[32];int turns=0;puts("Word Chain: CAT to DOG, change one letter each move; q quits.");
while(strcmp(cur,"DOG")){printf("Current %s. Next: ",cur);fflush(stdout);
if(scanf("%31s",s)!=1||!strcmp(s,"q")){puts("Game ended.");return 0;}
for(int i=0;s[i];i++)s[i]=(char)toupper((unsigned char)s[i]);
int in=0;for(int i=0;i<9;i++)if(!strcmp(s,dict[i]))in=1;
if(!in){puts("Not in dictionary.");continue;}
int changed=0;for(int i=0;i<3;i++)changed+=s[i]!=cur[i];
if(changed!=1){puts("Change exactly one letter.");continue;}
strcpy(cur,s);turns++;}printf("Chain solved in %d moves!\n",turns);return 0;}
