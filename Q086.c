/* Q86: Check string palindrome. */
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char s[500];int i,n,ok=1;fgets(s,sizeof(s),stdin);n=strcspn(s,"\n");for(i=0;i<n/2;i++)if(s[i]!=s[n-1-i])ok=0;puts(ok?"Palindrome":"Not palindrome");
    return 0;
}
