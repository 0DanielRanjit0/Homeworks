// io.c — your corrected, completed source file

#include <stdio.h>

int main()
{
  char f1, f2, m1, m2, l1, l2;
  int age1, age2, id1, id2;
  char sex1, sex2;
  float sal1, sal2;
  int p;

  printf("Enter the first, middle and last initials of the name of first person:");
  scanf("%c%c%c", &f1, &m1, &l1);

  printf("\nEnter the age and id of first person:");

  scanf("%d %d", &age1, &id1);

  fflush(stdin);

  printf("\nEnter the sex of first person (m/f) :");
  scanf("%c", &sex1);

  printf("\nEnter the salary of first person :");
  scanf("%f", &sal1);

  fflush(stdin);

  printf("\n\nEnter the first, middle and last initials of the name of second person:");
  scanf("%c%c%c", &f2, &m2, &l2);

  printf("\nEnter the age and id of second person:");
  scanf("%d %d", &age2, &id2);

  fflush(stdin);
  
  printf("\nEnter the sex of second person (m/f) :");

  scanf("%c", &sex2);

  printf("\nEnter the salary of second person :");
  scanf("%f", &sal2);

  printf("\n\nInput person number whose details you need (Enter 1 or 2):");
  scanf("%d", &p);

  if (p == 1)
  {
    printf("\nPerson %d's details\n", p);
    printf("-----------------------\n");
    printf("Name :%c.%c.%c\n", f1, m1, l1);
    printf("Age :%d\n", age1);
    printf("Id :%d\n", id1);
    printf("Sex :%c\n", sex1);
    printf("Salary:%7.2f\n", sal1);
  }
  else
  {
    printf("\nPerson %d's details\n", p);
    printf("-----------------------\n");
    printf("Name :%c.%c.%c\n", f2, m2, l2);
    printf("Age :%d\n", age2);
    printf("Id :%d\n", id2);
    printf("Sex :%c\n", sex2);
    printf("Salary:%7.2f\n", sal2);
  }

  return 0;
}
