/* Q94: Find longest word in sentence. */
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char s[500],best[500]={0};int i=0,start=0,len=0,max=0,j;fgets(s,sizeof(s),stdin);while(1){if(s[i]==' '||s[i]=='\n'||s[i]=='\0'){len=i-start;if(len>max){max=len;for(j=0;j<len;j++)best[j]=s[start+j];best[len]=0;}if(s[i]=='\0'||s[i]=='\n')break;start=i+1;}i++;}puts(best);
    return 0;
}
