/* Five arithmetic puzzles. Enter an integer answer; q exits. */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
static const int a[]={7,12,9,18,6},b[]={5,4,3,6,7};
static const char op[]={'+','-','*','/','*'};
static const int answer[]={12,8,27,3,42};
int main(void){int score=0;char input[32];puts("Arithmetic Duel: solve five expressions. q quits.");
for(int i=0;i<5;i++){printf("%d/5: %d %c %d = ",i+1,a[i],op[i],b[i]);fflush(stdout);
if(scanf("%31s",input)!=1||!strcmp(input,"q")){puts("Game ended.");return 0;}
char *end;long val=strtol(input,&end,10);
if(end!=input&&!*end&&val==answer[i]){score++;puts("Correct!");}
else printf("Correct answer: %d\n",answer[i]);}
printf("Final score: %d/5\n",score);return 0;}