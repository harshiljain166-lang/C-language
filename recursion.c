#include<stdio.h>
#include<math.h>
#include<conio.h>

int sum(int n);
int main(){
int n;
printf("Enter Number:");
scanf("%d",&n);
// int result = sum(n);
printf("Sum of %d = %d",n,sum(n));
return 0;
}
int sum(int n){
    if (n==0)
    {
        return 0;
    }//base condition
    int sumn=sum(n-1);
    int sunN = sumn+n;
    return sunN;
}
