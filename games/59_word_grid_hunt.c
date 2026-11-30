/* Boggle-like word search with valid adjacent letters, no tile reuse.
   Find CAT, DOG, or COG on the fixed 4x4 board. */
#include <stdio.h>
#include <string.h>
#include <ctype.h>
static const char *board[]={"CATX","ODGO","GXOR","LIME"};
static int used[4][4];
static int search(const char *s,int pos,int r,int c){if(!s[pos])return 1;
if(r<0||r>=4||c<0||c>=4||used[r][c]||board[r][c]!=s[pos])return 0;
used[r][c]=1;if(!s[pos+1]){used[r][c]=0;return 1;}
for(int dr=-1;dr<=1;dr++)for(int dc=-1;dc<=1;dc++)if((dr||dc)&&search(s,pos+1,r+dr,c+dc)){used[r][c]=0;return 1;}
used[r][c]=0;return 0;}
static int exists(const char *s){for(int r=0;r<4;r++)for(int c=0;c<4;c++)if(search(s,0,r,c))return 1;return 0;}
int main(void){const char *targets[]={"CAT","DOG","COG"};int found[3]={0},total=0;char input[32];
puts("Word Grid: find CAT, DOG, COG by adjacent letters. q quits.");
for(int r=0;r<4;r++)puts(board[r]);
while(total<3){printf("Word: ");fflush(stdout);if(scanf("%31s",input)!=1||!strcmp(input,"q")){puts("Game ended.");return 0;}
for(int i=0;input[i];i++)input[i]=(char)toupper((unsigned char)input[i]);
int id=-1;for(int i=0;i<3;i++)if(!strcmp(input,targets[i]))id=i;
if(id<0||!exists(input)){puts("Not a target path.");continue;}
if(found[id]){puts("Already found.");continue;}found[id]=1;total++;printf("Found %s (%d/3)\n",input,total);}
puts("All grid words found!");return 0;}