/* Q100: Print all substrings. */
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char s[200];int i,j,k,n,first=1;fgets(s,sizeof(s),stdin);n=strcspn(s,"\n");for(i=0;i<n;i++)for(j=i;j<n;j++){if(!first)printf(",");for(k=i;k<=j;k++)putchar(s[k]);first=0;}printf("\n");
    return 0;
}
