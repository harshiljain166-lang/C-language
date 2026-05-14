// for loop
// Nested Loop 
#include <stdio.h>
int main()
{
  int n;
  printf("Enter The Value :");
  scanf("%d", &n); // value input
  for (int j = 1; j <= 2; j++)
  {
    // printf("complete loop %d\n", j);
    for (int i = 1; i <= 2; i++)
    {
      // printf("complete IInd Loop %d\n", i);
      for (int k = 1; k <= n; k++)
      {
        printf("I Love Mother \t %d\n", k);
      }
    }
  }

  /*  while (condition)
    {
       code
      i++
    }*/

  // printf(" Loop Has Ended") ;
  return 0;
}



