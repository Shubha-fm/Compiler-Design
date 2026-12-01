/* Traffic-light sequencing puzzle. Commands: next or q.
   Correct sequence: red, green, yellow, red. */
#include <stdio.h>
#include <string.h>
int main(void){static const char *lights[]={"RED","GREEN","YELLOW"};int state=0,steps=0;char cmd[32];
puts("Traffic Light Puzzle: progress RED -> GREEN -> YELLOW -> RED. Enter next or q.");
while(steps<3){printf("Light: %s | action: ",lights[state]);fflush(stdout);
if(scanf("%31s",cmd)!=1||!strcmp(cmd,"q")){puts("Game ended.");return 0;}
if(strcmp(cmd,"next")){puts("Use next.");continue;}state=(state+1)%3;steps++;}
printf("Cycle completed: %s after %d steps!\n",lights[state],steps);return 0;}
