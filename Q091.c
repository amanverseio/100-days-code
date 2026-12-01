/* Q91: Remove all vowels. */
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char s[500],c;int i;fgets(s,sizeof(s),stdin);for(i=0;s[i];i++){c=tolower((unsigned char)s[i]);if(c!='a'&&c!='e'&&c!='i'&&c!='o'&&c!='u')putchar(s[i]);}
    return 0;
}
