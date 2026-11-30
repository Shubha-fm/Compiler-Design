/* Validate a C-like single-quoted character token with selected escapes. */
#include <stdio.h>
#include <string.h>
int main(void){char s[128];if(!fgets(s,sizeof s,stdin))return 1;
size_t n=strcspn(s,"\r\n");s[n]=0;
int ok=0;if(n==3&&s[0]==39&&s[2]==39&&s[1]!=39&&s[1]!=92)ok=1;
if(n==4&&s[0]==39&&s[1]==92&&s[3]==39&&strchr("ntr0\\'",s[2]))ok=1;
puts(ok?"VALID":"INVALID");return 0;}