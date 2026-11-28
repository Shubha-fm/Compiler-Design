/* Crack three Caesar-shifted words. Shift +3 was used to encrypt.
   Guess the plain uppercase English/compiler word. */
#include <stdio.h>
#include <string.h>
#include <ctype.h>
static const char *cipher[]={"FRGH","WOD","SDUVHU"};
static const char *plain[]={"CODE","TLA","PARSER"};
int main(void){char input[64];int score=0;
puts("Caesar Cipher Challenge: each encrypted word has shift +3. q quits.");
for(int i=0;i<3;i++){printf("Cipher: %s | Plain word: ",cipher[i]);fflush(stdout);
if(scanf("%63s",input)!=1||!strcmp(input,"q")){puts("Game ended.");return 0;}
for(int j=0;input[j];j++)input[j]=(char)toupper((unsigned char)input[j]);
if(!strcmp(input,plain[i])){score++;puts("Correct!");}
else printf("Answer: %s\n",plain[i]);}
printf("Final score: %d/3\n",score);return 0;}