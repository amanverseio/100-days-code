/* Q24: Calculate electricity bill. */
#include <stdio.h>

int main() {
    int n,b; scanf("%d",&n); if(n<=100)b=n*5; else if(n<=200)b=500+(n-100)*7; else if(n<=300)b=1200+(n-200)*10; else b=2200+(n-300)*12; printf("Bill: Rs %d\n",b);
    return 0;
}
