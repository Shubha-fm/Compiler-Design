/* Navigate a 5x5 maze. Collect a key K to unlock door D and reach E. */
#include <stdio.h>
#include <string.h>
static const char *board[]={"#####","#S K#","# #D#","#   #","#  E#"};
int main(void){int r=1,c=1,key=0,steps=0;char input[32];
puts("Switch Maze: collect K, unlock D, reach E. WASD to move; q quits.");
for(;;){for(int i=0;i<5;i++){for(int j=0;j<5;j++){char ch=board[i][j];
if(i==r&&j==c)ch='@';else if(ch=='K'&&key)ch=' ';else if(ch=='D'&&key)ch=' ';putchar(ch);}putchar('\n');}
if(board[r][c]=='E'){printf("Escaped in %d moves!\n",steps);return 0;}
printf("Key=%s. Move: ",key?"yes":"no");fflush(stdout);
if(scanf("%31s",input)!=1||!strcmp(input,"q")){puts("Game ended.");return 0;}
if(strlen(input)!=1){puts("One letter only.");continue;}
int dr=0,dc=0;
if(input[0]=='w')dr=-1;else if(input[0]=='s')dr=1;else if(input[0]=='a')dc=-1;else if(input[0]=='d')dc=1;else{puts("Use w/a/s/d.");continue;}
int nr=r+dr,nc=c+dc;if(nr<0||nr>=5||nc<0||nc>=5||board[nr][nc]=='#'){puts("Wall.");continue;}
if(board[nr][nc]=='D'&&!key){puts("Door locked.");continue;}r=nr;c=nc;steps++;
if(board[r][c]=='K'&&!key){key=1;puts("Key collected!");}}
}