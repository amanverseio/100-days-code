/* Q97: Print initials of a name. */
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char s[500];int i;fgets(s,sizeof(s),stdin);if(isalpha((unsigned char)s[0]))printf("%c.",s[0]);for(i=1;s[i];i++)if(s[i-1]==' '&&isalpha((unsigned char)s[i]))printf("%c.",s[i]);printf("\n");
    return 0;
}
