/* Q6: Swap two numbers using third variable. */
#include <stdio.h>

int main() {
    int a,b,t; scanf("%d%d",&a,&b); t=a; a=b; b=t; printf("After swap: %d %d\n",a,b);
    return 0;
}
