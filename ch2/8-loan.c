#include <stdio.h>

int main(void)
{
  float amount, interest_rate, monthly_payment, after_first_payment, after_second_payment, after_third_payment;

  printf("Enter amount of loan: ");
  scanf("%f", &amount);
  printf("Enter interest rate: ");
  scanf("%f", &interest_rate);
  interest_rate = (interest_rate / 100) / 12;
  printf("Enter monthly payment: \n");
  scanf("%f", &monthly_payment);
  
  after_first_payment = (amount + (amount * interest_rate)) - monthly_payment;
  printf("Balance remaining after first payment: $%.2f\n", after_first_payment);
  after_second_payment = (after_first_payment + (after_first_payment * interest_rate)) - monthly_payment;
  printf("Balance remaining after second payment: $%.2f\n", after_second_payment);
  after_third_payment = (after_second_payment + (after_second_payment * interest_rate)) - monthly_payment;
  printf("Balance remaining after third payment: $%.2f\n", after_third_payment);
  
  return 0;
}
