/* Dungeon keys: collect keys A and B before opening the treasure. */
#include <stdio.h>
#include <string.h>
int main(void){int mask=0,steps=0;char cmd[32];
puts("Dungeon Keys: find A and B, then open. Commands a, b, open, q.");
while(1){printf("Keys=%d/2 | action: ",(mask&1)+((mask>>1)&1));fflush(stdout);
if(scanf("%31s",cmd)!=1||!strcmp(cmd,"q")){puts("Game ended.");return 0;}
if(!strcmp(cmd,"a")){mask|=1;puts("Key A acquired.");}
else if(!strcmp(cmd,"b")){mask|=2;puts("Key B acquired.");}
else if(!strcmp(cmd,"open")){if(mask==3){printf("Treasure unlocked after %d actions!\n",steps+1);return 0;}puts("Both keys required.");}
else{puts("Unknown command.");continue;}steps++;}
}
