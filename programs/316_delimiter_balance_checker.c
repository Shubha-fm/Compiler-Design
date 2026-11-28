/* Check (), [], {} nesting in one input line. Other characters ignored.
   Educational utility, not a full lexer for strings or comments. */
#include <stdio.h>
int main(void){char stack[1024],line[1024];int top=0,valid=1;
if(!fgets(line,sizeof line,stdin))return 1;
for(int i=0;line[i]&&line[i]!='\n';i++){char c=line[i];
if(c=='('||c=='['||c=='{'){if(top>=1024){valid=0;break;}stack[top++]=c;}
else if(c==')'||c==']'||c=='}'){if(!top){valid=0;break;}char a=stack[--top];
if((c==')'&&a!='(')||(c==']'&&a!='[')||(c=='}'&&a!='{')){valid=0;break;}}}
puts(valid&&top==0?"BALANCED":"UNBALANCED");return 0;}