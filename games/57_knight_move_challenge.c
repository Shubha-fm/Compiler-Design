/* Reach target on 5x5 board using knight moves in at most four turns. */
#include <stdio.h>
#include <string.h>
static int absolute(int x){return x<0?-x:x;}
int main(void){int r=1,c=1;char input[32];puts("Knight Challenge: from (1,1) reach (5,5) in four knight moves. q quits.");
for(int turn=0;turn<=4;){printf("Knight=(%d,%d), moves=%d/4\n",r,c,turn);
if(r==5&&c==5){puts("Target reached!");return 0;}
if(turn==4){puts("Move limit reached.");return 0;}
printf("Next row (or q): ");fflush(stdout);if(scanf("%31s",input)!=1||!strcmp(input,"q")){puts("Game ended.");return 0;}
if(strlen(input)!=1||input[0]<'1'||input[0]>'5'){puts("Invalid row.");continue;}
int nr=input[0]-'0',nc;if(scanf("%d",&nc)!=1)return 1;
if(nc<1||nc>5||!((absolute(nr-r)==2&&absolute(nc-c)==1)||(absolute(nr-r)==1&&absolute(nc-c)==2))){puts("Not a legal knight move.");continue;}
r=nr;c=nc;turn++;}
return 0;}