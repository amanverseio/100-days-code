/* Q81: Count characters without strlen. */
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char s[500];int n=0;fgets(s,sizeof(s),stdin);while(s[n]&&s[n]!='\n')n++;printf("%d\n",n);
    return 0;
}
