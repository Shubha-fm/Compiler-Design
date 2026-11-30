/* Activate two switches A and B before entering exit E. */
#include <stdio.h>
#include <string.h>
static const char *map[]={"#######","#S A  #","#  #  #","# B E #","#######"};
int main(void){int r=1,c=1,activated=0,moves=0;char input[32];
puts("Switches Maze: activate A and B, then reach E. WASD; q quits.");
while(1){for(int i=0;i<5;i++){for(int j=0;j<7;j++)putchar(r==i&&c==j?'@':map[i][j]);putchar('\n');}
if(map[r][c]=='E'&&activated==3){printf("Escaped with both switches in %d moves!\n",moves);return 0;}
printf("Switch mask=%d | Move: ",activated);fflush(stdout);if(scanf("%31s",input)!=1||!strcmp(input,"q")){puts("Game ended.");return 0;}
int dr=0,dc=0;if(strlen(input)!=1){puts("Single key only.");continue;}
if(input[0]=='w')dr=-1;else if(input[0]=='s')dr=1;else if(input[0]=='a')dc=-1;else if(input[0]=='d')dc=1;else{puts("Use w/a/s/d.");continue;}
int nr=r+dr,nc=c+dc;if(nr<0||nr>=5||nc<0||nc>=7||map[nr][nc]=='#'){puts("Wall.");continue;}
if(map[nr][nc]=='E'&&activated!=3){puts("Activate both switches first.");continue;}
r=nr;c=nc;moves++;if(map[r][c]=='A')activated|=1;if(map[r][c]=='B')activated|=2;}
}