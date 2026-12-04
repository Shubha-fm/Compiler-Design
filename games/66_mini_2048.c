/* Deterministic 2x2 version of 2048. Combine equal tiles with WASD.
   Each valid move adds a 2 in the first empty cell; reach 16 to win. */
#include <stdio.h>
#include <string.h>
static int a[2][2]={{2,2},{0,0}},moves=0;
static void show(void){for(int r=0;r<2;r++)printf("%4d %4d\n",a[r][0],a[r][1]);}
static int move(char d){int old[2][2];memcpy(old,a,sizeof a);
for(int k=0;k<2;k++){int vals[2]={0,0},n=0,idx[2][2];
for(int p=0;p<2;p++){int r=(d=='w')?p:(d=='s')?1-p:(d=='a'||d=='d')?k:0;
int c=(d=='a')?p:(d=='d')?1-p:(d=='w'||d=='s')?k:0;
idx[p][0]=r;idx[p][1]=c;if(a[r][c])vals[n++]=a[r][c];}
if(n==2&&vals[0]==vals[1]){vals[0]*=2;vals[1]=0;}
for(int p=0;p<2;p++)a[idx[p][0]][idx[p][1]]=vals[p];}
return memcmp(old,a,sizeof a)!=0;}
int main(void){char s[32];puts("Mini 2048: WASD slide/merge; make a 16 tile. q quits.");
while(1){show();for(int r=0;r<2;r++)for(int c=0;c<2;c++)if(a[r][c]>=16){puts("Reached 16! You win!");return 0;}
printf("Move: ");fflush(stdout);if(scanf("%31s",s)!=1||!strcmp(s,"q")){puts("Game ended.");return 0;}
if(strlen(s)!=1||!strchr("wasd",s[0])){puts("Use w/a/s/d.");continue;}
if(!move(s[0])){puts("No tiles moved.");continue;}moves++;int placed=0;
for(int r=0;r<2&&!placed;r++)for(int c=0;c<2&&!placed;c++)if(!a[r][c]){a[r][c]=2;placed=1;}
if(!placed){int can=0;for(int r=0;r<2;r++)for(int c=0;c<2;c++)if((r<1&&a[r][c]==a[r+1][c])||(c<1&&a[r][c]==a[r][c+1]))can=1;
if(!can){show();printf("Board full after %d moves. Game over.\n",moves);return 0;}}}
}