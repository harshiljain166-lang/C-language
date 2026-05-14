#include<stdio.h>
int main(){
    int age;
    char name [50];
    printf("enter your age :");
    scanf("%d",&age);
    printf("enter your name :");
    scanf("%s",&name);
    printf("you are %s your age is %d so you are eligible for Entry",name,age);
    return 0;
}