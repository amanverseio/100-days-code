/* Q99: Change date dd/04/yyyy to dd-Apr-yyyy. */
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    int d,m,y;char *mon[]={"Jan","Feb","Mar","Apr","May","Jun","Jul","Aug","Sep","Oct","Nov","Dec"};scanf("%d/%d/%d",&d,&m,&y);if(m>=1&&m<=12)printf("%02d-%s-%04d\n",d,mon[m-1],y);else puts("Invalid date");
    return 0;
}
