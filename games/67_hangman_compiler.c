/* Guess a compiler-themed six-letter word. Six wrong guesses allowed. */
#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main(void){const char *word="PARSER";int guessed[26]={0},wrong=0;char in[32];
puts("Compiler Hangman: 6 mistakes allowed. Guess A-Z, q quits.");
while(wrong<6){int missing=0;printf("Word: ");
for(int i=0;word[i];i++){int k=word[i]-'A';if(guessed[k])putchar(word[i]);else{putchar('_');missing++;}}
printf(" | misses %d/6\n",wrong);if(!missing){puts("You solved PARSER!");return 0;}
printf("Letter: ");fflush(stdout);if(scanf("%31s",in)!=1||!strcmp(in,"q")){puts("Game ended.");return 0;}
if(strlen(in)!=1||!isalpha((unsigned char)in[0])){puts("Enter one letter.");continue;}
int k=toupper((unsigned char)in[0])-'A';if(guessed[k]){puts("Already guessed.");continue;}guessed[k]=1;
if(!strchr(word,'A'+k)){wrong++;puts("Wrong.");}else puts("Correct.");}
puts("Game over. Word: PARSER");return 0;}