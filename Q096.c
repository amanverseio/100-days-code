/* Q96: Reverse each word without changing word order. */
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char s[500],t;int i=0,start,j,end;fgets(s,sizeof(s),stdin);while(1){while(s[i]==' ')i++;if(s[i]=='\0'||s[i]=='\n')break;start=i;while(s[i]!=' '&&s[i]!='\0'&&s[i]!='\n')i++;end=i-1;for(j=start;j<(start+end+1)/2;j++){t=s[j];s[j]=s[end-(j-start)];s[end-(j-start)]=t;}}printf("%s",s);
    return 0;
}
