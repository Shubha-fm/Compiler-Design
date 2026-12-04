/* Explore a weighted five-vertex graph. Move to a neighboring vertex.
   Reach vertex 4 from 0; try to beat Dijkstra's optimal distance 6. */
#include <stdio.h>
#include <string.h>
static const int w[5][5]={{0,2,5,0,0},{2,0,1,4,0},{5,1,0,2,0},{0,4,2,0,1},{0,0,0,1,0}};
int main(void){int at=0,cost=0;char in[32];puts("Path Adventure: reach vertex 4 from 0. Optimal cost is 6. q quits.");
while(at!=4){printf("At %d, cost=%d. Neighbors:",at,cost);
for(int v=0;v<5;v++)if(w[at][v])printf(" %d(%d)",v,w[at][v]);
printf("\nNext vertex: ");fflush(stdout);
if(scanf("%31s",in)!=1||!strcmp(in,"q")){puts("Game ended.");return 0;}
if(strlen(in)!=1||in[0]<'0'||in[0]>'4'){puts("Enter vertex 0-4.");continue;}
int v=in[0]-'0';if(!w[at][v]){puts("No edge.");continue;}cost+=w[at][v];at=v;}
printf("Goal reached, cost=%d. %s\n",cost,cost==6?"Optimal route!":"Route complete.");return 0;}