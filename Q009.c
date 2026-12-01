/* Q9: Simple and compound interest. */
#include <stdio.h>

int main() {
    double p,r,si,ci,amount=1; int t,i; scanf("%lf%lf%d",&p,&r,&t); si=p*r*t/100; for(i=0;i<t;i++) amount*=1+r/100; ci=p*amount-p; printf("Simple Interest=%.2f, Compound Interest=%.2f\n",si,ci);
    return 0;
}
