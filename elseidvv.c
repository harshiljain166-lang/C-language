#include<stdio.h>
int main(){
    int age ;
    printf("Enter Your Age : ");
    scanf("%d",&age);
    if (13<=age>=19)
    {
        printf("you are %d years old, So You Are Teenager",age);
    }
    else if (20<=age>=50)
    {
        printf("you are %d years old, So You Are Adult",age);
        
    }
    else if (51<=age>=80)
    {
        printf("you are %d years old, So You Are Senior Citizen",age);
        
    }
    else if (age>=81)
    {
        printf("you are %d years old, So You Are too Old ",age);
        
    }
    else{
        printf("you are %d years old, So You Are Child Now",age);
    }
    return 0;
}