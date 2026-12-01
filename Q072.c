/* Q72: Sum all matrix elements. */
#include <stdio.h>

int main() {
    int r,c,a[20][20],i,j,s=0;scanf("%d%d",&r,&c);for(i=0;i<r;i++)for(j=0;j<c;j++){scanf("%d",&a[i][j]);s+=a[i][j];}printf("%d\n",s);
    return 0;
}
