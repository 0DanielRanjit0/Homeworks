//condition_and_selection.c — your corrected, completed source file

#include <stdio.h>

int main(void)
{
  int CurrMonth;
  int CurrDay;
  int CurrYear;

  int BirthMonth;
  int BirthDay;
  int BirthYear;

  int NumYears;

  char Discard;

  printf("Please enter the current date (MM/DD/YYYY): ");
  scanf("%d %c%d %c%d", &CurrMonth, &Discard, &CurrDay, &Discard, &CurrYear);

  printf("Please enter your birth date (MM/DD/YYYY): ");
  scanf("%d %c%d %c%d", &BirthMonth, &Discard, &BirthDay, &Discard, &BirthYear);

  if (CurrMonth < 1 || CurrMonth > 12 || CurrDay < 1 || CurrDay > 31 || CurrYear < 1)
  {
    printf("Invalid current date.\n");
    return 0;
  }
  
  if (BirthMonth < 1 || BirthMonth > 12 || BirthDay < 1 || BirthDay > 31 || BirthYear < 1)
  {
    printf("Invalid birth date.\n");
    return 0;
  }
  
  if (CurrYear < BirthYear || (CurrYear == BirthYear && CurrMonth < BirthMonth) || (CurrYear == BirthYear && CurrMonth == BirthMonth && CurrDay < BirthDay))
  {
    printf("Stop using a time machine!\n");
    return 0;
  }

  NumYears = CurrYear - BirthYear;

  if (CurrMonth < BirthMonth || (CurrMonth == BirthMonth && CurrDay < BirthDay))
  {
    NumYears--;
  }

  printf("You are %d years old ", NumYears);
  switch (BirthMonth)
  {
    case 12:
    case 1:
    case 2:
    printf("and were born in Winter. Brrr.\n");
    
    break;

    case 3:
    case 4:
    case 5:
    printf("and were born in Spring.\n");
    
    break;

    case 6:
    case 7:
    case 8:
    printf("and were born in Summer.\n");
    
    break;

    case 9:
    case 10:
    case 11:
    printf("and were born in Fall.\n");
     
    break;
    }

    return 0;
}
