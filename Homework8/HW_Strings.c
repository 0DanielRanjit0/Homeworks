//strings.c — all ten functions, plus a small main() that demonstrates each one works

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <limits.h>

int vowelCount(const char *s)
{
  int count = 0;
  int i = 0;

  if (s == NULL)
     return 0;

  while (s[i] != '\0')
  {
    char ch = (char)tolower((unsigned char)s[i]);

    if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
    {
      count++;
    }
    i++;
  }

  return count;
}

char *strToLower(const char *s)
{
  int i = 0;
  char *result;

  if (s == NULL)
    return NULL;

  result = malloc(strlen(s) + 1);

  if (result == NULL)
    return NULL;

  while (s[i] != '\0')
  {
    if (s[i] >= 'A' && s[i] <= 'Z')
    {
      result[i] = s[i] + ('a' - 'A');
    }
    else
    {
      result[i] = s[i];
    }

    i++;
  }

  result[i] = '\0';

  return result;
}

char *getMiddleCharacter(const char *s)
{
  int length;
  int start;
  int middleLength;
  char *result;

  if (s == NULL)
    return NULL;

  length = strlen(s);

  if (length % 2 == 0)
  {
    middleLength = 2;
    start = length / 2 - 1;
  }
  else
  {
    middleLength = 1;
    start = length / 2;
  }

  if (length == 0)
  {
    middleLength = 0;
    start = 0;
  }

  result = malloc(middleLength + 1);

  if (result == NULL)
    return NULL;

  for (int i = 0; i < middleLength; i++)
  {
    result[i] = s[start + i];
  }

  result[middleLength] = '\0';

  return result;
}

char *rotateStringLeft(const char *s, int k)
{
int length;
int i;
char *result;

if (s == NULL || k < 0)
  return NULL;

length = strlen(s);

result = malloc(length + 1);

if (result == NULL)
  return NULL;

if (length == 0)
{
  result[0] = '\0';
  return result;
}

k = k % length;

for (i = 0; i < length; i++)
{
  result[i] = s[(i + k) % length];
}

result[length] = '\0';

return result;
}

int isDigitString(const char *s)
{
  int i = 0;

  if (s == NULL || s[0] == '\0')
    return 0;

  while (s[i] != '\0')
  {
    if (s[i] < '0' || s[i] > '9')
    {
      return 0;
    }

    i++;
  }

  return 1;
}

static char *copyWord(const char *start, int length)
{
  char *word = malloc(length + 1);

  if (word == NULL)
    return NULL;

  for (int i = 0; i < length; i++)
  {
    word[i] = start[i];
  }

word[length] = '\0';

return word;
}

int getTheGerunds(const char *sentence, char *results[], int maxResults)
{
  int count = 0;
  int length;
  int i = 0;

  if (sentence == NULL || results == NULL || maxResults <= 0)
    return 0;

  length = strlen(sentence);

  while (i < length)
  {
    int start;
    int wordLength;

    while (i < length && !isalpha((unsigned char)sentence[i]))
    {
      i++;
    }

    start = i;

    while (i < length && isalpha((unsigned char)sentence[i]))
    {
      i++;
    }

    wordLength = i - start;

    if (wordLength >= 3 && tolower((unsigned char)sentence[i - 3]) == 'i' && tolower((unsigned char)sentence[i - 2]) == 'n' && tolower((unsigned char)sentence[i - 1]) == 'g')
    {
      if (count < maxResults)
      {
        results[count] = copyWord(&sentence[start], wordLength);

        if (results[count] == NULL)
        {
          return count;
        }
        count++;
      }
    }
  }

  return count;
}

char *interleave(const char *s1, const char *s2)
{
  int len1 = strlen(s1);
  int len2 = strlen(s2);

  int i = 0;
  int j = 0;
  int k = 0;

  char *result = malloc(len1 + len2 + 1);

  if (result == NULL)
    return NULL;

  while (i < len1 || j < len2)
  {
    if (i < len1)
    {
      result[k] = s1[i];
      i++;
      k++;
    }

    if (j < len2)
    {
      result[k] = s2[j];
      j++;
      k++;
    }
  }

  result[k] = '\0';

  return result;
}


int sameChars(const char *s1, const char *s2)
{
  int i;
  int j;

  int found;

  int set1[256] = {0};
  int set2[256] = {0};

  if (s1 == NULL || s2 == NULL)
    return 0;

  for (i = 0; s1[i] != '\0'; i++)
  {
    set1[(unsigned char)s1[i]] = 1;
  }

  for (j = 0; s2[j] != '\0'; j++)
  {
    set2[(unsigned char)s2[j]] = 1;
  }

  for (i = 0; i < 256; i++)
  {
    found = (set1[i] == set2[i]);

    if (!found)
    {
      return 0;
    }
  }

  return 1;
}

int hasBalancedParentheses(const char *s)
{
  int count = 0;
  int i = 0;

  if (s == NULL)
    return 0;

  while (s[i] != '\0')
  {
    if (s[i] == '(')
    {
      count++;
    }
    else if (s[i] == ')')
    {
      count--;

    if (count < 0)
    {
      return 0;
    }
  }
    i++;
  }

  return count == 0;
}

int largestNumberInText(const char *text)
{
  int largest = -1;
  int i = 0;

  if (text == NULL)
    return -1;

  while (text[i] != '\0')
  {
    if (text[i] >= '0' && text[i] <= '9')
    {
      int number = 0;

      while (text[i] >= '0' && text[i] <= '9')
      {
        int digit = text[i] - '0';

        if (number > (INT_MAX - digit) / 10)
        {
          number = INT_MAX;
        }
        else if (number != INT_MAX)
        {
          number = number * 10 + digit;
        }
        i++;
      }

      if (number > largest)
      {
        largest = number;
      }
    }
      else
      {
        i++;
      }
  }

  return largest;
}

int main(void)
{
  char *lower;
  char *middle;
  char *rotated;
  char *combined;

  char *results[10];

  int gerundCount;
  int i;

  printf("===== STRING MANIPULATION TESTS =====\n\n");
  
  printf("1. Vowel Count\n");
  printf("Vowels: %d\n\n",
  vowelCount("Abc def!!! a? yzyzyz!"));

  printf("2. Convert to Lowercase\n");
  lower = strToLower("HELLO WORLD!");

  if (lower != NULL)
  {
    printf("Lowercase: %s\n\n", lower);
    free(lower);
  }

  printf("3. Get Middle Character\n");
  middle = getMiddleCharacter("feet");

  if (middle != NULL)
  {
    printf("Middle: %s\n\n", middle);
    free(middle);
  }

  printf("4. Rotate String Left\n");
  rotated = rotateStringLeft("iknowkungfu", 2);

  if (rotated != NULL)
  {
    printf("Rotated: %s\n\n", rotated);
    free(rotated);
  }

  printf("5. Check Digit String\n");
  printf("123: %d\n", isDigitString("123"));
  printf("123N: %d\n\n", isDigitString("123N"));
  
  printf("6. Find Gerunds\n");

  gerundCount = getTheGerunds("I like hiking and swimming", results, 10);
  
  for (i = 0; i < gerundCount; i++)
  {
    printf("Gerund: %s\n", results[i]);
    free(results[i]);
  }

  printf("Total gerunds: %d\n\n", gerundCount);

  printf("7. Interleave Strings\n");
  combined = interleave("pto", "yhn");

  if (combined != NULL)
  {
    printf("Interleaved: %s\n\n", combined);
    free(combined);
  }

  printf("8. Same Characters\n");
  printf("ABC and CBA: %d\n", sameChars("ABC", "CBA"));
  printf("ABC and abc: %d\n\n", sameChars("ABC", "abc"));

  printf("9. Balanced Parentheses\n");
  printf("((())): %d\n", hasBalancedParentheses("((()))"));
  printf("())(: %d\n\n", hasBalancedParentheses("())("));

  printf("10. Largest Number in Text\n");
  printf("Largest number: %d\n", largestNumberInText("I saw 3 dogs, 17 cats, and 14 cows!"));

  printf("\n===== END OF TESTS =====\n");

  return 0;
}
