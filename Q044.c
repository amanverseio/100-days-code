/* Q44: Sum series 1 + 3/4 + 5/6 ... */
#include <stdio.h>

int main() {
    int n,i; double s=1; scanf("%d",&n); for(i=2;i<=n;i++)s+=(2.0*i-1)/(2*i); printf("Approximate sum: %.2f\n",s);
    return 0;
}
