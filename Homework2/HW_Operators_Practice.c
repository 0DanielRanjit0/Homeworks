//operators_practice.c — all five parts in one file, clearly labeled with comments

#include <stdio.h>

int main()
{
  int cents;
  int quarters, dimes, nickels, pennies;

  printf("Enter amount of cents: ");
  scanf("%d", &cents);

  quarters = cents / 25;
  cents = cents % 25;
  dimes = cents / 10;
  cents = cents % 10;
  nickels = cents / 5;
  pennies = cents % 5;

  printf("Quarters: %d\n", quarters);
  printf("Dimes: %d\n", dimes);
  printf("Nickels: %d\n", nickels);
  printf("Pennies: %d\n", pennies);

  float length, width;
  float flooringPrice, paintPrice;
  float area, flooringCost, paintCost;
  float subtotal = 0;
  float total;

  printf("\nEnter room length (ft): ");
  scanf("%f", &length);

  printf("Enter room width (ft): ");
  scanf("%f", &width);

  printf("Enter flooring cost per square foot: ");
  scanf("%f", &flooringPrice);

  printf("Enter paint cost per square foot: ");
  scanf("%f", &paintPrice);

  area = length * width;

  flooringCost = area * flooringPrice;
  paintCost = area * paintPrice;

  subtotal += flooringCost;
  subtotal += paintCost;

  total = subtotal;
  total *= 1.0825;

  printf("Room area: %.2f sq ft\n", area);
  printf("Flooring cost: $%.2f\n", flooringCost);
  printf("Paint cost: $%.2f\n", paintCost);
  printf("Subtotal: $%.2f\n", subtotal);
  printf("Total with 8.25%% tax: $%.2f\n", total);

  float gpa;
  int creditHours, serviceHours;
  int eligible;

  printf("\nEnter GPA: ");
  scanf("%f", &gpa);

  printf("Enter completed credit hours: ");
  scanf("%d", &creditHours);

  printf("Enter community service hours: ");
  scanf("%d", &serviceHours);

  eligible = (gpa >= 3.5 && creditHours >= 60) || (gpa >= 3.0 && serviceHours >= 100);

  if (eligible)
  {
    printf("Eligible for scholarship: YES\n");
  }
  else
  {
    printf("Eligible for scholarship: NO\n");
  }

  int result;

  result = 20 - 4 * 2 + 18 / 3 % 4 - 1;

  printf("\nresult = %d\n", result);
  printf("Intermediate steps:\n");

  int step1 = 4 * 2;
  printf("step1 (4 * 2) = %d\n", step1);

  int step2 = 18 / 3;
  printf("step2 (18 / 3) = %d\n", step2);

  int step3 = step2 % 4;
  printf("step3 (6 %% 4) = %d\n", step3);

  int step4 = 20 - step1;
  printf("step4 (20 - step1) = %d\n", step4);

  int step5 = step4 + step3;
  printf("step5 (step4 + step3) = %d\n", step5);

  int step6 = step5 - 1;
  printf("step6 (step5 - 1) = %d\n", step6);

  int clicks = 5;

  printf("\n%d\n", clicks++);
  printf("%d\n", ++clicks);
  printf("%d\n", clicks--);
  printf("%d\n", --clicks);
  printf("Final value: %d\n", clicks);

  return 0;
}
