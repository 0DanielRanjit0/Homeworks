//file_handling.c — your complete source file
//employee.txt — the sample input file you tested with

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define MAX_EMPLOYEES 1000
#define MAX_LINE 200

typedef struct
{
  char name[50];
  int salary;
  char department[50];
} Employee;


int readEmployees(const char* filename, Employee employees[], int max);

int filterAndSortEmployees(Employee employees[], int count, Employee result[]);

void writeEmployees(const char* filename, Employee employees[], int count);

int compareSalary(const void *a, const void *b)
{
  const Employee *emp1 = (const Employee *)a;
  const Employee *emp2 = (const Employee *)b;

  if (emp1->salary < emp2->salary)
    return 1;

  if (emp1->salary > emp2->salary)
    return -1;

  return 0;
}

int isNumeric(const char *str)
{
  int i;

  if (str == NULL || str[0] == '\0')
    return 0;

  for (i = 0; str[i] != '\0'; i++)
  {
    if (!isdigit((unsigned char)str[i]))
      return 0;
  }

  return 1;
}

int readEmployees(const char* filename, Employee employees[], int max)
{
  FILE *file;
  char line[MAX_LINE];
  char extra;
  char name[50];
  char salaryText[50];
  char department[50];

  int salary;
  int validCount = 0;
  int totalRecords = 0;
  int invalidCount = 0;

  file = fopen(filename, "r");

  if (file == NULL)
  {
    printf("Error: Could not open %s\n", filename);
    return -1;
  }

  while (fgets(line, sizeof(line), file) != NULL)
  {
    totalRecords++;

    int fields = sscanf(line, "%49s %49s %49s %c", name, salaryText, department, &extra);

    if (fields != 3)
    {
      printf("Invalid record on line %d: %s", totalRecords, line);

      invalidCount++;
      continue;
    }

    if (!isNumeric(salaryText))
    {
      printf("Invalid salary on line %d: %s", totalRecords, line);

      invalidCount++;
      continue;
    }

    salary = atoi(salaryText);

    if (salary <= 0)
    {
      printf("Invalid salary on line %d: %s", totalRecords, line);

      invalidCount++;
      continue;
    }

    if (validCount >= max)
    {
      printf("Maximum employee limit reached.\n");
      break;
    }

    strcpy(employees[validCount].name, name);
    employees[validCount].salary = salary;
    strcpy(employees[validCount].department, department);

    validCount++;
  }

fclose(file);

printf("\nTotal records processed: %d\n", totalRecords);
printf("Valid records: %d\n", validCount);
printf("Invalid records: %d\n", invalidCount);

return validCount;
}


int filterAndSortEmployees(Employee employees[], int count, Employee result[])
{
  int i;
  int filteredCount = 0;

  for (i = 0; i < count; i++)
  {
    if (employees[i].salary > 50000)
    {
      result[filteredCount] = employees[i];
      filteredCount++;
    }
  }

  qsort(result, filteredCount, sizeof(Employee), compareSalary);

  return filteredCount;
}


void writeEmployees(const char* filename, Employee employees[], int count)
{
  FILE *file;
  int i;

  file = fopen(filename, "w");

  if (file == NULL)
  {
    printf("Error: Could not create %s\n", filename);
    return;
  }

  for (i = 0; i < count; i++)
  {
    fprintf(file, "%s %d %s\n", employees[i].name, employees[i].salary, employees[i].department);
  }

 fclose(file);
}


int main(void)
{
  Employee employees[MAX_EMPLOYEES];
  Employee filteredEmployees[MAX_EMPLOYEES];

  int validCount;
  int filteredCount;

  printf("===== EMPLOYEE FILE PROCESSING =====\n\n");

  validCount = readEmployees("employee.txt", employees, MAX_EMPLOYEES);

  if (validCount < 0)
  {
    return 1;
  }

  filteredCount = filterAndSortEmployees(employees, validCount, filteredEmployees);

  writeEmployees("high_salary.txt", filteredEmployees, filteredCount);

  printf("\nFiltered records written to " "'high_salary.txt': %d\n", filteredCount);

  printf("\nProcessing complete!\n");

  return 0;
}
