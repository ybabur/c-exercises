#include <stdio.h>

int main(void)
{
  int x, x2,x3,x4,x5;
  printf("Enter Value for x: ");
  scanf("%d", &x);

  x2 = x*x;
  x3 = x*x*x;
  x4 = x*x*x*x;
  x5 = x*x*x*x*x;

  printf("3%d + 2%d - 5%d - %d + 7%d - 6", x5, x4, x3, x2, x);
  
  return 0;
}
