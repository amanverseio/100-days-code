/* Q33: Check Armstrong number. */
#include <stdio.h>

int main() {
    int n,t,d=0,sum=0,x,p,i; scanf("%d",&n); t=n; do{d++;t/=10;}while(t); t=n; while(t){x=t%10;p=1;for(i=0;i<d;i++)p*=x;sum+=p;t/=10;} puts(sum==n?"Armstrong":"Not Armstrong");
    return 0;
}
