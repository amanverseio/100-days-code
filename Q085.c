/* Q85: Reverse a string. */
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char s[500];int i,n;fgets(s,sizeof(s),stdin);n=strcspn(s,"\n");for(i=n-1;i>=0;i--)putchar(s[i]);putchar('\n');
    return 0;
}
