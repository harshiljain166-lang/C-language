#include <stdio.h>
int add(int a, int b); // declare
int Sub(int a, int b);
int Mul(int a, int b);
float Div(int a, int b);

int main()
{
    int x, y, choice;
    printf("enter The Numbers : ");
    scanf("%d%d", &x, &y);
    printf("ENter Your Choice \nFor Addition ENter 1\nFor Substraction ENter 2\nFor Multiplication ENter 3\nFor DIvision ENter 4\n");
    scanf("%d", &choice);

    switch (choice)
    {
    case 1:
        printf("%d", add(x, y));
        break;
    case 2:
        printf("%d", Sub(x, y));
        break;
    case 3:
        printf("%d", Mul(x, y));
        break;
    case 4:
        printf("%f", Div(x, y));
        break;
    default: printf("Please Enter Valid Input");
        break;
    }
    if (choice==0)
    {
        printf("no such choice is present ");
    }
    
    return 0;
}
int add(int a, int b)
{
    return a + b;
}
int Sub(int a, int b)
{
    return a - b;
}
int Mul(int a, int b)
{
    return a * b;
}
float Div(int a, int b)
{
    return a / b;
}
