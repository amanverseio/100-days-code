/* Q25: Basic calculator using switch. */
#include <stdio.h>

int main() {
    int a,b; char op; scanf("%d%d %c",&a,&b,&op); switch(op){case '+':printf("%d\n",a+b);break;case '-':printf("%d\n",a-b);break;case '*':printf("%d\n",a*b);break;case '/':if(b)printf("%d\n",a/b);else puts("Invalid");break;case '%':if(b)printf("%d\n",a%b);else puts("Invalid");break;default:puts("Invalid");}
    return 0;
}
