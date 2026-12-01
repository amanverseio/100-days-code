/* Q90: Toggle case of each character. */
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char s[500];int i;fgets(s,sizeof(s),stdin);for(i=0;s[i];i++){if(islower((unsigned char)s[i]))s[i]=toupper(s[i]);else if(isupper((unsigned char)s[i]))s[i]=tolower(s[i]);}printf("%s",s);
    return 0;
}
