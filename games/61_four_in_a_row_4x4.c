/* Two-player four-in-a-row on a compact 4x4 falling-disc board. */
#include <stdio.h>
#include <string.h>
static char b[4][4];
static int win(char p){for(int r=0;r<4;r++){int row=1,col=1;for(int c=0;c<4;c++){row&=b[r][c]==p;col&=b[c][r]==p;}if(row||col)return 1;}
int a=1,d=1;for(int i=0;i<4;i++){a&=b[i][i]==p;d&=b[i][3-i]==p;}return a||d;}
int main(void){char in[32],p='X';int moves=0;puts("4x4 Four in a Row: choose column 1-4, q quits.");
while(moves<16){for(int r=3;r>=0;r--){for(int c=0;c<4;c++)printf("%c ",b[r][c]?b[r][c]:'.');putchar('\n');}
printf("%c column: ",p);fflush(stdout);if(scanf("%31s",in)!=1||!strcmp(in,"q")){puts("Game ended.");return 0;}
if(strlen(in)!=1||in[0]<'1'||in[0]>'4'){puts("Invalid column.");continue;}
int c=in[0]-'1',r=0;while(r<4&&b[r][c])r++;if(r==4){puts("Column full.");continue;}
b[r][c]=p;moves++;if(win(p)){printf("%c wins!\n",p);return 0;}p=p=='X'?'O':'X';}
puts("Draw!");return 0;}
