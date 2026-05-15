#include <stdio.h>

int main(void)
{
  int amount;
  int cut;
 
  printf("Enter a dollar amount: ");
  scanf("%d", &amount);
  printf("$20 bills: %d\n", amount / 20);
  cut = (amount / 20) * 20;
  amount = amount - cut;
  printf("$10 bills: %d\n", amount / 10);
  cut = (amount / 10) * 10;
  amount = amount - cut;
  printf(" $5 bills: %d\n", amount / 5);
  cut = (amount / 5 * 5);
  amount = amount - cut;
  printf(" $1 bills: %d\n", amount / 1);
  
  
  return 0;
}
