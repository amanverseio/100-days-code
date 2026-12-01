/* Q28: Product of even numbers from 1 to n. */
#include <stdio.h>

int main() {
    int n,i; long long p=1; scanf("%d",&n); for(i=2;i<=n;i+=2)p*=i; printf("%lld\n",p);
    return 0;
}
