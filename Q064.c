/* Q64: Most frequent digit in integer. */
#include <stdio.h>

int main() {
    long long n;int f[10]={0},d,i,b=0;scanf("%lld",&n);if(n==0)f[0]=1;while(n){d=n%10;if(d<0)d=-d;f[d]++;n/=10;}for(i=1;i<10;i++)if(f[i]>f[b])b=i;printf("%d\n",b);
    return 0;
}
