// for loop
// Nested Loop 
#include <stdio.h>
int main(){
  int n; // declaration
  printf("Enter The Value :");
  scanf("%d", &n); // value input
  printf("table Of %d\n",n);
  for (int j = 1; j<11; j--)
 {
    printf("%d*%d = %d \n",n,j,n*j);
  }
  printf("Thanku for givving Me table of %d",n);
  return 0;
}



