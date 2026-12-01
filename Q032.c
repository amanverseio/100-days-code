/* Q32: Check number palindrome. */
#include <stdio.h>

int main() {
    int n,t,r=0; scanf("%d",&n); t=n; while(t){r=r*10+t%10;t/=10;} puts(r==n?"Palindrome":"Not palindrome");
    return 0;
}
