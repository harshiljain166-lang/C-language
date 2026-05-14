#include<stdio.h>
int main(){
    char opinion ;
    printf("enter your opinion :");
    scanf("%c",&opinion);
    if(opinion=='I')
    {
        printf("your opinion is%c,so your preferd language is hindi",opinion);
    }
    else if (opinion=='i'||opinion=='I')
    {
        printf("your opinion is%c,so your preferd language is hindi ",opinion);
    }       
    else if (opinion=='S')
    {
       printf("your opinion is%c,so your preferd language is spanish",opinion);
    
    } 
    else if (opinion=='s')
    {
       printf("your opinion is%c, so your preferd language is spanish",opinion); 
    }
else{
    printf("your opinion is%c, so not valid",opinion);
}
return 0;
}
    
