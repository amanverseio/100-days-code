/* Q88: Replace spaces with hyphens. */
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char s[500];int i;fgets(s,sizeof(s),stdin);for(i=0;s[i];i++)if(s[i]==' ')s[i]='-';printf("%s",s);
    return 0;
}
