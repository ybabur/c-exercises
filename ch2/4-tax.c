#include <stdio.h>

int main(void)
{
  float dollars, tax, result;
  
  printf("Enter an amount: ");
  scanf("%f", &dollars);
  tax = (dollars / 100) * 5;
  result = dollars + tax;
  printf("With tax added: $%.2f", result);

    return 0;

}
