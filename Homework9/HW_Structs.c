//structs.c — your complete source file, including a demonstration in main()

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_STUDENTS 500
#define MAX_DEPARTMENT 30
#define MAX_NAME 50

struct Person
{
  char firstName[MAX_NAME];
  char lastName[MAX_NAME];
  int id;
  int isStudent;
};

struct UTAclass
{
  char department[MAX_DEPARTMENT];
  int courseNumber;

  struct Person *instructor;

  int capacity;

  struct Person **students;

  int *enrolledCount;
};

void printperson(struct Person person);

void printutaclass(struct UTAclass course);

int enroll(struct Person student, struct UTAclass course);

void printschedule(struct Person student, struct UTAclass schedule[]);

struct Person *createPerson(const char *firstName, const char *lastName, int id, int isStudent);

int addClass(struct UTAclass **schedule, int *classCount, const char *department, int courseNumber, struct Person *instructor, int capacity);

void freeSchedule(struct UTAclass *schedule, int classCount);

void printperson(struct Person person)
{
  if (!person.isStudent)
  {
    printf("Prof. ");
  }

  printf("%s %s\n", person.firstName, person.lastName);
}

void printutaclass(struct UTAclass course)
{
  printf("%s %d\n", course.department, course.courseNumber);
}

struct Person *createPerson(const char *firstName, const char *lastName, int id, int isStudent)
{
  struct Person *person = malloc(sizeof(struct Person));

  if (person == NULL)
  {
    return NULL;
  }

  snprintf(person->firstName, MAX_NAME, "%s", firstName);
  snprintf(person->lastName, MAX_NAME, "%s", lastName);

  person->id = id;
  person->isStudent = isStudent;

  return person;
}

int enroll(struct Person student, struct UTAclass course)
{
  struct Person *newStudent;
  int i;

  if (!student.isStudent)
  {
    return 1;
  }
  
  if (course.enrolledCount == NULL || *course.enrolledCount >= course.capacity)
  {
    return 2;
  }

  for (i = 0; i < *course.enrolledCount; i++)
  {
    if (course.students[i]->id == student.id)
  {
  return 3;
  }
}
  
  newStudent = malloc(sizeof(struct Person));

  if (newStudent == NULL)
  {
    return 4;
  }

  *newStudent = student;

  course.students[*course.enrolledCount] = newStudent;

  (*course.enrolledCount)++;

  return 0;
}

int addClass(struct UTAclass **schedule, int *classCount, const char *department, int courseNumber, struct Person *instructor, int capacity)
{
  int i;

  struct UTAclass *temp;

  if (instructor == NULL || instructor->isStudent)
  {
    return -1;
  }

  if (capacity < 1 || capacity > MAX_STUDENTS)
  {
    return -1;
  }

  for (i = 0; i < *classCount; i++)
  {
    if (strcmp((*schedule)[i].department, department) == 0 && (*schedule)[i].courseNumber == courseNumber)
    {
      return -1;
    }
  }

  temp = realloc(*schedule, (*classCount + 1) * sizeof(struct UTAclass));

  if (temp == NULL)
  {
    return -1;
  }

  *schedule = temp;

  snprintf((*schedule)[*classCount].department, MAX_DEPARTMENT, "%s", department);

  (*schedule)[*classCount].courseNumber = courseNumber;

  (*schedule)[*classCount].instructor = instructor;

  (*schedule)[*classCount].capacity = capacity;

  (*schedule)[*classCount].students = calloc(capacity, sizeof(struct Person *));

  if ((*schedule)[*classCount].students == NULL)
  {
    return -1;
  }

  (*schedule)[*classCount].enrolledCount = malloc(sizeof(int));

  if ((*schedule)[*classCount].enrolledCount == NULL)
  {
    free((*schedule)[*classCount].students);
    return -1;
  }

  *(*schedule)[*classCount].enrolledCount = 0;

  (*classCount)++;
  
  temp = realloc(*schedule, (*classCount + 1) * sizeof(struct UTAclass));

  if (temp == NULL)
  {
    return -1;
  }

  *schedule = temp;

  memset(&(*schedule)[*classCount], 0, sizeof(struct UTAclass));

  return *classCount - 1;
}

void printschedule(struct Person student, struct UTAclass schedule[])
{
  int i;
  int j;
  int found = 0;

  printf("\nSchedule for %s %s:\n", student.firstName, student.lastName);

  for (i = 0; schedule[i].instructor != NULL; i++)
  {
    for (j = 0; j < *schedule[i].enrolledCount; j++)
    {
      if (schedule[i].students[j]->id == student.id)
      {
        printutaclass(schedule[i]);
        found = 1;
        break;
      }
    }
  }

  if (!found)
  {
    printf("No classes enrolled.\n");
  }
}

void freeSchedule(struct UTAclass *schedule, int classCount)
{
  int i;
  int j;

  for (i = 0; i < classCount; i++)
  {
    for (j = 0; j < *schedule[i].enrolledCount; j++)
    {
      free(schedule[i].students[j]);
    }

    free(schedule[i].students);
    free(schedule[i].enrolledCount);
  }

  free(schedule);
}

int main(void)
{
  int classCount = 0;
  int result;

  struct UTAclass *fall2026 = calloc(1, sizeof(struct UTAclass));

  if (fall2026 == NULL)
  {
    printf("Memory allocation failed.\n");
    return 1;
  }

  struct Person *anna = createPerson("Anna", "Smith", 1001, 1);

  struct Person *john = createPerson("John", "Brown", 1002, 1);

 struct Person *maria = createPerson("Maria", "Garcia", 1003, 1);

struct Person *professor1 = createPerson("James", "Wilson", 2001, 0);

struct Person *professor2 = createPerson("Sarah", "Johnson", 2002, 0);

if (anna == NULL || john == NULL || maria == NULL || professor1 == NULL || professor2 == NULL)
{
  printf("Memory allocation failed.\n");

  free(anna);
  free(john);
  free(maria);
  free(professor1);
  free(professor2);
  free(fall2026);

  return 1;
}

printf("===== PEOPLE AT UTA =====\n");

printperson(*anna);
printperson(*john);
printperson(*maria);

printperson(*professor1);
printperson(*professor2);

printf("\n===== FALL 2026 CLASSES =====\n");

result = addClass(&fall2026, &classCount, "CSE", 1320, professor1, 30);

if (result < 0)
{
  printf("Could not create CSE 1320.\n");
}

result = addClass(&fall2026, &classCount, "CSE", 1325, professor2, 25);

if (result < 0)
{
  printf("Could not create CSE 1325.\n");
}

result = addClass(&fall2026, &classCount, "MATH", 162, professor1, 40);

if (result < 0)
{
  printf("Could not create MATH 162.\n");
}

result = addClass(&fall2026, &classCount, "CSE", 1320, professor1, 30);

if (result == -1)
{
  printf("Duplicate class rejected.\n");
}

for (int i = 0; i < classCount; i++)
{
  printutaclass(fall2026[i]);
}

printf("\n===== STUDENT ENROLLMENT =====\n");

result = enroll(*anna, fall2026[0]);
printf("Anna in CSE 1320: %s\n", result == 0 ? "Successful" : "Failed");

result = enroll(*anna, fall2026[1]);
printf("Anna in CSE 1325: %s\n", result == 0 ? "Successful" : "Failed");

result = enroll(*anna, fall2026[2]);
printf("Anna in MATH 162: %s\n", result == 0 ? "Successful" : "Failed");

result = enroll(*john, fall2026[0]);
printf("John in CSE 1320: %s\n", result == 0 ? "Successful" : "Failed");

result = enroll(*john, fall2026[2]);
printf("John in MATH 162: %s\n",result == 0 ? "Successful" : "Failed");

result = enroll(*maria, fall2026[1]);
printf("Maria in CSE 1325: %s\n", result == 0 ? "Successful" : "Failed");

result = enroll(*professor1, fall2026[0]);
printf("Professor enrollment: %s\n", result == 0 ? "Successful" : "Rejected");

printf("\n===== STUDENT SCHEDULES =====\n");

printschedule(*anna, fall2026);
printschedule(*john, fall2026);
printschedule(*maria, fall2026);

freeSchedule(fall2026, classCount);

free(anna);
free(john);
free(maria);

free(professor1);
free(professor2);

return 0;
}
