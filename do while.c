// #include<stdio.h>
// int main(){
//     int i,start,end, evensum,oddsum=0;
//     printf("Enter Range Start To End :");
//     scanf("%d %d",&start,&end);
//     // scanf("%d\n",&start);
//     // scanf("%d",&end);

//     for ( i = start; i <= end; i++)
//     {
//        if (i%2==0)
//        {
//         evensum = evensum+i; // actual type
//        }
//        else
//        {
//         oddsum+=i;   // shorthand
//        }
       
//     }
//     printf(" Range %d to %d evensum = %d \n",start,end,evensum);
//     printf(" Range %d to %d oddsum = %d \n",start,end,oddsum);
//     return 0 ;

// }

#include<stdio.h>
int main(){
    int i,start,end, evensum,oddsum=0;
    printf("Enter Range Start To End :");
    scanf("%d %d",&start,&end);
    // scanf("%d\n",&start);
    // scanf("%d",&end);
    i=start;
   do
   {
    if (i%2==0)
    {
        evensum+=i;
    }
    else
    {
        oddsum+=i;
    }
    i++;
   } while (i<=end);
   
    printf(" Range %d to %d evensum = %d \n",start,end,evensum);
    printf(" Range %d to %d oddsum = %d \n",start,end,oddsum);
    return 0 ;

}