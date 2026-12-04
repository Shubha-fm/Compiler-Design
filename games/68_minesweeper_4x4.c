/* 4x4 Minesweeper with fixed mines at (1,4) and (4,1).
   Reveal row and column; uncover all 14 safe cells to win. */
#include <stdio.h>
#include <string.h>
static int opened[4][4],mines[4][4]={{0,0,0,1},{0},{0},{1,0,0,0}};
static int nearby(int r,int c){int n=0;for(int dr=-1;dr<=1;dr++)for(int dc=-1;dc<=1;dc++){
int x=r+dr,y=c+dc;if(x>=0&&x<4&&y>=0&&y<4)n+=mines[x][y];}return n;}
int main(void){char in[32];int safe=0;puts("Mini Minesweeper: reveal ROW COL 1-4. q quits.");
while(safe<14){for(int r=0;r<4;r++){for(int c=0;c<4;c++)printf("%c ",opened[r][c]?(char)('0'+nearby(r,c)):'#');putchar('\n');}
printf("Row: ");fflush(stdout);if(scanf("%31s",in)!=1||!strcmp(in,"q")){puts("Game ended.");return 0;}
if(strlen(in)!=1||in[0]<'1'||in[0]>'4'){puts("Invalid row.");continue;}int r=in[0]-'1',c;
if(scanf("%d",&c)!=1)return 1;c--;if(c<0||c>3){puts("Invalid column.");continue;}
if(opened[r][c]){puts("Already revealed.");continue;}
if(mines[r][c]){puts("BOOM! Mine hit.");return 0;}opened[r][c]=1;safe++;
printf("Safe cell; adjacent mines=%d\n",nearby(r,c));}
puts("All safe cells revealed!");return 0;}