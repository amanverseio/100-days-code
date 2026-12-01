/* Q92: First repeating lowercase alphabet. */
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char s[500];int f[26]={0},i;fgets(s,sizeof(s),stdin);for(i=0;s[i];i++)if(s[i]>='a'&&s[i]<='z'){f[s[i]-'a']++;if(f[s[i]-'a']==2){printf("%c\n",s[i]);return 0;}}puts("No repeating character");
    return 0;
}
