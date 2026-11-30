/* Wolf-goat-cabbage river crossing. Farmer carries at most one item. */
#include <stdio.h>
#include <string.h>
int main(void){int side[4]={0,0,0,0},moves=0;char cmd[32];const char *name[]={"Farmer","Wolf","Goat","Cabbage"};
puts("River Crossing: move alone (n), wolf (w), goat (g), cabbage (c). q quits.");
while(1){printf("Left:");for(int i=0;i<4;i++)if(side[i]==0)printf(" %s",name[i]);printf(" | Right:");for(int i=0;i<4;i++)if(side[i]==1)printf(" %s",name[i]);putchar('\n');
if(side[0]&&side[1]&&side[2]&&side[3]){printf("Puzzle solved in %d crossings!\n",moves);return 0;}
printf("Carry: ");fflush(stdout);if(scanf("%31s",cmd)!=1||!strcmp(cmd,"q")){puts("Game ended.");return 0;}
int item=-1;if(!strcmp(cmd,"w"))item=1;else if(!strcmp(cmd,"g"))item=2;else if(!strcmp(cmd,"c"))item=3;else if(strcmp(cmd,"n")){puts("Choose n/w/g/c.");continue;}
if(item>=0&&side[item]!=side[0]){puts("Item is on the other bank.");continue;}
side[0]^=1;if(item>=0)side[item]^=1;moves++;
if((side[1]==side[2]&&side[0]!=side[1])||(side[2]==side[3]&&side[0]!=side[2])){puts("The animals ate something. Game over!");return 0;}}
}