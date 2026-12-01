/* Q93: Check two strings are anagrams. */
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char a[500],b[500];int f[256]={0},i,ok=1;fgets(a,sizeof(a),stdin);fgets(b,sizeof(b),stdin);for(i=0;a[i]&&a[i]!='\n';i++)f[(unsigned char)a[i]]++;for(i=0;b[i]&&b[i]!='\n';i++)f[(unsigned char)b[i]]--;for(i=0;i<256;i++)if(f[i])ok=0;puts(ok?"Anagrams":"Not anagrams");
    return 0;
}
