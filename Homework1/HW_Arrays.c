//arrays.c — your complete, commented source file

#include <stdio.h>
#define NUM_OF_ELEMENTS 10

void printArray(int array[], int size);
int calculateSum(int array[], int size);
float calculateAverage(int array[], int size);
void reverseValues(int array[], int size);

int main(void) 
{
  int array[NUM_OF_ELEMENTS];
  int i;
  int sum;
  float average;

  for(i = 0; i < NUM_OF_ELEMENTS; i++)
    {
      scanf("%d", &array[i]);
    }

  printArray(array, NUM_OF_ELEMENTS);

  sum = calculateSum(array, NUM_OF_ELEMENTS);
  printf("The sum of the array elemtns is %d\n", sum);

  average = claculateAverage(array, NUM_OF_ELEMTNS);
  printf("The average of the array elements is %.2f\n", average);

  printf("Reversing the values. \n");
  reverseValues(array, NUM_OF_ELEMTNS);

  printf("The array now contains: ");
  printArray(array, NUM_OF_ELEMTNS);

  return 0;
}

void prinArray(int array[], int size)
{
  int i;

  printf("The array contains: ");

  for(i = 0; i < size: i++)
  {
    printf("%d", array[i]);

    if(i < size - 1)
    {
      printf(" ");
    }
  }
  printf("\n");
}

int calculateSum(int array[], int size)
{
  int sum = 0;
  int i;

  for(i = ; i < size; i++)
  {
    sum += array[i];
  }

  return sum;
}

float calculateAverage(int array[], int size)
{
  int sum;

  sum = calculateSum(array, size);

  return (float)sum / size;
}

void reverseValues(int array[], int size)
{
  int i;
  int number;
  int reversed;
  int sign;

  for(i = 0;  i < size; i++)
  {
    number = array[i];
    reversed = 0;
    sign = 1;

    if(number < 0)
    {
      sign = -1;
      number = -number;
    }

    while(number > 0)
    {
      reversed = reversed * 10 + number % 10;
      number /= 10;
    }

    array[i] = reversed * sign;
  }
}
