/* Solve five Boolean gate questions, answering 0 or 1. */
#include <stdio.h>
#include <string.h>
int main(void){const char *q[]={"1 AND 0","1 OR 0","NOT 0","1 XOR 1","1 NAND 1"};
const int answers[]={0,1,1,0,0};char in[32];int score=0;
puts("Logic Gate Challenge: answer 0/1, q quits.");
for(int i=0;i<5;i++){printf("%d/5: %s = ",i+1,q[i]);fflush(stdout);
if(scanf("%31s",in)!=1||!strcmp(in,"q")){puts("Game ended.");return 0;}
if(strlen(in)==1&&(in[0]=='0'||in[0]=='1')&&in[0]-'0'==answers[i]){score++;puts("Correct!");}
else printf("Answer: %d\n",answers[i]);}
printf("Score: %d/5\n",score);return 0;}