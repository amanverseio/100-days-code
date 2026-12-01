/* Q89: Frequency of a character. */
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char s[500],ch;int i,c=0;fgets(s,sizeof(s),stdin);scanf(" %c",&ch);for(i=0;s[i];i++)if(s[i]==ch)c++;printf("%d\n",c);
    return 0;
}
