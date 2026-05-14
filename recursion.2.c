#include<stdio.h>
#include<math.h>
#include<conio.h>

int fact(int n);   // function declaration

int main(){
    int n;
    printf("Enter Number: ");
    scanf("%d",&n);

    printf("Factorial of %d = %d", n, fact(n));
    return 0;
}

int fact(int n){
    if(n == 0)   // base condition
    {
        return 1;
    }
    int factN = fact(n - 1) * n;
    return factN;
}