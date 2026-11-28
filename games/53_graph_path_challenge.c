/* Explore a fixed undirected graph with six vertices.
   Visit vertex 5 from vertex 0 using adjacent vertices. */
#include <stdio.h>
#include <string.h>
static const int g[6][6]={{0,1,1,0,0,0},{1,0,0,1,0,0},{1,0,0,1,1,0},
{0,1,1,0,0,1},{0,0,1,0,0,1},{0,0,0,1,1,0}};
int main(void){int current=0,moves=0;char input[32];
puts("Graph Path Challenge: start 0, reach 5. Pick an adjacent vertex; q quits.");
while(current!=5){printf("Vertex %d, neighbors:",current);for(int i=0;i<6;i++)if(g[current][i])printf(" %d",i);
printf("\nNext: ");fflush(stdout);if(scanf("%31s",input)!=1||!strcmp(input,"q")){puts("Game ended.");return 0;}
if(strlen(input)!=1||input[0]<'0'||input[0]>'5'){puts("Choose vertex 0..5.");continue;}
int next=input[0]-'0';if(!g[current][next]){puts("No edge!");continue;}current=next;moves++;}
printf("Goal reached in %d moves!\n",moves);return 0;}