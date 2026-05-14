#include<stdio.h>
int main(){
    int age ;
    printf("Enter Your Age : ");
    scanf("%d",&age);
    age>=18?printf("Eligible For Vote"):printf("Not Eligible for Vote");
    return 0;
}