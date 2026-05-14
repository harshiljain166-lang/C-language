#include<stdio.h>
int main(){
    int number;
    printf("enter a number");
scanf("%d",&number);
if(number%2==0)
{
    printf("your number %d,is even\n",number );


if (number<=10)
{
 printf("your number %dis less than minimum value",number);
}
else
{
    printf("your number %d is as required",number);
}
}
else{
    printf("your number%d is odd number",number);
}
return 0;

}