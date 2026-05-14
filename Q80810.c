#include<stdio.h>
#include<math.h>
int main(){
    int a, b ,c,s,area ;
    printf("enter sides of triangle");
    scanf("%d %d %d", &a, &b, &c);
    s = (a+b+c)/2;
    // area = sqrt(25);
  area = sqrt(s*(s-a)*(s-b)*(s-c));
printf("Area of triangle of sides %d %d %d is Area : %d",a,b,c,area);
return 0;
}