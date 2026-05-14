// Single Line Comment
/* 
multi line comment
*/


/*#include<stdio.h>
#include<math.h>
int main(){
    int a,b,answer;
    printf("enter value a  &  b");
    scanf("%d %d",&a,&b);
    answer= pow(a, b);
    printf("%d is the power of %d and ther result is %d",a,b,answer);
    return 0;*/
    


#include<stdio.h>
int main(){
    float i=1, a ,b , result = 1;
    printf("enter base : ");
    scanf("%f",&a);
    printf("enter exponent :");
    scanf("%f",& b);
    while (i<= b)
    {
        result=result*a;
        i++;

    }
    printf("%f ^ %f = %f /n",a,b,result);
    return 0;
    
}
