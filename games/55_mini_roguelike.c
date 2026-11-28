/* Short branching adventure with health and potions. Enter 1 or 2. */
#include <stdio.h>
#include <string.h>
int main(void){char cmd[32];int hp=12,potions=1,gold=0;
puts("Mini Roguelike: survive three rooms. Choose 1 or 2. q quits.");
for(int room=1;room<=3&&hp>0;room++){printf("Room %d, HP=%d potions=%d gold=%d\n",room,hp,potions,gold);
printf("1=fight (+5 gold, -4 HP), 2=search (+2 gold, -2 HP). Choice: ");fflush(stdout);
if(scanf("%31s",cmd)!=1||!strcmp(cmd,"q")){puts("Game ended.");return 0;}
if(!strcmp(cmd,"1")){gold+=5;hp-=4;puts("You defeated an enemy.");}
else if(!strcmp(cmd,"2")){gold+=2;hp-=2;puts("You searched the room.");}
else{puts("Invalid choice. Room skipped.");continue;}
if(hp<=0)break;
if(potions&&hp<=6){hp+=5;if(hp>12)hp=12;potions--;puts("Automatically used a healing potion.");}}
if(hp>0)printf("Dungeon cleared! HP=%d gold=%d\n",hp,gold);
else printf("Defeated with %d gold.\n",gold);return 0;}