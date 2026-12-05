//loops.c — all five parts in a single, clearly-labeled source file (or loop1.c... loop5.c if your instructor allows separate files)

#include <stdio.h>

int main()
{
  const int ID_MAX = 999999;

  int id_number;
  int student_count = 0;

  float score;
  float average;
  float total_score = 0.0;

  printf("Enter student ID and Exam 1 score (ID >= 999999 to stop).\n");

  printf("Enter ID number: ");
  scanf("%d", &id_number);

  while (id_number < ID_MAX)
  {
    printf("Enter Exam 1 score: ");
    scanf("%f", &score);

    total_score += score;
    student_count++;

    printf("Enter ID number: ");
    scanf("%d", &id_number);
  }

  average = total_score / student_count;

  printf("Average Exam 1 score: %.2f\n", average);

  float x, y, z;
  float square;

  printf("\nEnter a number to find its square root: ");
  scanf("%f", &square);

  x = 0.0;
  y = 100.0;

  do
  {
    z = (x + y) / 2.0;

    if (z * z > square)
    {
      y = z;
    }
    else
    {
      x = z;
    }
   } while (y - x >= 0.001);

  printf("Square root: %.3f\n", (x + y) / 2.0);

  const float FREEZING = 32.0;

  int day;
  int days_in_month;
  int warm_days = 0;

  float temp;

  printf("\nEnter number of days in the month: ");
  scanf("%d", &days_in_month);

  for (day = 1; day <= days_in_month; day++)
  {
    printf("Enter temperature for day %d: ", day);
    scanf("%f", &temp);

    if (temp > FREEZING)
    {
      warm_days++;
    }
 }

  printf("Number of warm days: %d\n", warm_days);

  int n;
  int count = 1;

  int value = 1;
  int sum = 0;

  printf("\nEnter an integer: ");
  scanf("%d", &n);

  printf("%-9s%12s\n", "Value", "Sum");

  while (count <= n)
  {
    sum += value;

    printf("%-9d%12d\n", value, sum);

    value *= 2;
    count++;
  }

  return 0;
}
