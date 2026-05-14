#include <stdio.h>

int main() {
    int i;
    printf("enter the value\n");
    scanf("%d",&i);
    printf("table of %d \n",i);
    for ( int n = 1; n <= 10; n++)
    {
        printf("%d * %d = %d\n",i,n,i*n);
    }
    printf("YOUR TABLE IS CREATED");
    return 0;
}
