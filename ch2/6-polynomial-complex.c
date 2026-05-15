#include <stdio.h>

int main(void)
{
  int x;
  printf("Enter Value for x: ");
  scanf("%d", &x);

  printf("((((3%d + 2)%d - 5)%d - 1)%d + 7)%d - 6", x, x, x, x, x);
  
  return 0;
}
