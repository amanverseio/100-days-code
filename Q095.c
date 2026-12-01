/* Q95: Check one string is rotation of another. */
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char a[300],b[300],d[600];fgets(a,sizeof(a),stdin);fgets(b,sizeof(b),stdin);a[strcspn(a,"\n")]=0;b[strcspn(b,"\n")]=0;if(strlen(a)!=strlen(b))puts("Not rotation");else{strcpy(d,a);strcat(d,a);puts(strstr(d,b)?"Rotation":"Not rotation");}
    return 0;
}
