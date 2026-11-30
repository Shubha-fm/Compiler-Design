/* Remove one, two, or three sticks; taking the last wins.
   A deterministic computer aims to leave multiples of four. */
#include <stdio.h>
#include <string.h>
int main(void){int sticks=21;char input[32];puts("21 Sticks: take 1, 2 or 3 each turn; last wins. q quits.");
while(sticks>0){printf("Sticks remaining: %d\nTake: ",sticks);fflush(stdout);
if(scanf("%31s",input)!=1||!strcmp(input,"q")){puts("Game ended.");return 0;}
if(strlen(input)!=1||input[0]<'1'||input[0]>'3'||input[0]-'0'>sticks){puts("Invalid removal.");continue;}
int take=input[0]-'0';sticks-=take;if(!sticks){puts("You win!");return 0;}
int computer=sticks%4;if(!computer)computer=1;if(computer>sticks)computer=sticks;
sticks-=computer;printf("Computer takes %d.\n",computer);
if(!sticks){puts("Computer wins!");return 0;}}
return 0;}