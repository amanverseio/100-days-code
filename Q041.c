/* Q41: Swap first and last digit. */
#include <stdio.h>

int main() {
    int n,t,d=1,first,last,middle; scanf("%d",&n); if(n<10){printf("%d\n",n);} else {t=n;while(t>=10){t/=10;d*=10;}first=n/d;last=n%10;middle=(n%d)/10;printf("%d\n",last*d+middle*10+first);}
    return 0;
}
