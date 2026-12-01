/* Q69: Second largest array element. */
#include <stdio.h>

int main() {
    int n,a[100],i,largest,second;scanf("%d",&n);for(i=0;i<n;i++)scanf("%d",&a[i]);largest=second=-2147483648;for(i=0;i<n;i++){if(a[i]>largest){second=largest;largest=a[i];}else if(a[i]>second&&a[i]!=largest)second=a[i];}printf("%d\n",second);
    return 0;
}
