#include<stdio.h>
#include<math.h>
int main(){
   long long int n,rev=0,rem,temporary;
   printf("enter no. :");
   scanf("%lld",&n);
   temporary=n;
   while (n>0)
   {
    rem=n%10;
    
    rev=rev*10+rem;
    n=n/10;
   }
   if (temporary == rev)
   {
    printf("%lld is palindromic number\n",temporary);
   }
    else{
    printf("%lld is not a palindromic number\n",temporary);
   }
    return 0;
}
/*#include <stdio.h>

int main() {
    int n, rev = 0, rem, i;

    printf("Enter number: ");
    scanf("%d", &n);

    i = n; 

    while (n != 0) {
        rem = n % 10;
        rev = rev * 10 + rem;
        n /= 10;
    }

    if (i == rev)
        printf("%d is a palindromic number\n", i);
    else
        printf("%d is not a palindromic number\n", i);

    return 0;
}
*/