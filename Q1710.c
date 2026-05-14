// Separate each digit of a number and print it on the new line ex - 123
#include<stdio.h>
#include<math.h>
int main(){
   long int n,rem,sum=0,rev;
    printf("enter Number :");
    scanf("%ld",&n);
    do
    {
        rem= n%10; // remainder
        rev = rem;
        sum = sum+rem;
        //printf("%ld",rev);
        n=n/10; // after remove last digit number save
        } while (n>0);
         printf("sum =%ld",sum);
    return 0;
}