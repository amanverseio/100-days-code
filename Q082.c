/* Q82: Print each character on new line. */
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char s[500];int i;fgets(s,sizeof(s),stdin);for(i=0;s[i]&&s[i]!='\n';i++)printf("%c\n",s[i]);
    return 0;
}
