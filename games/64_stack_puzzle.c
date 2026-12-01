/* Stack sorting game: pop the supplied stack until emptied.
   Commands: pop, q. Top starts at 1, then 2, then 3. */
#include <stdio.h>
#include <string.h>
int main(void){int a[]={3,2,1},n=3,score=0;char cmd[32];puts("Stack Puzzle: pop 1, 2, 3 in ascending order. pop or q.");
while(n){printf("Top=%d | command: ",a[n-1]);fflush(stdout);
if(scanf("%31s",cmd)!=1||!strcmp(cmd,"q")){puts("Game ended.");return 0;}
if(strcmp(cmd,"pop")){puts("Use pop.");continue;}
int x=a[--n];if(x==score+1){score++;printf("Correct %d\n",x);}else{puts("Wrong order.");return 0;}}
printf("Sorted stack! Score %d/3\n",score);return 0;}
