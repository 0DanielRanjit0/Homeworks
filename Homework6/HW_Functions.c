//functions.c — your completed source file

#include <stdio.h>

void Intro(void);
void ReadData(int *atbats, int *hits, int *walks);
float CalcAverage(int atbats, int hits);
float CalculateOBP(int hits, int walks, int atbats);

void Intro(void)
{
  printf("This program calculates the batting average for a baseball\n");
  printf("player after reading the #atbats and #hits for the player.\n\n");
}

void ReadData(int *atbats, int *hits, int *walks)
{
  printf("Please enter the number of atbats for the player: ");
  scanf("%d", atbats);

  printf("Please enter the number of hits for the player: ");
  scanf("%d", hits);

  printf("Please enter the number of walks for the player: ");
  scanf("%d", walks);
}

float CalcAverage(int atbats, int hits)
{
  float theaverage;

  theaverage = (float)hits / atbats;

  return theaverage;
}

float CalculateOBP(int hits, int walks, int atbats)
{
  float obp;

  obp = (float)(hits + walks) / (atbats + walks);

  return obp;
}

int main(void)
{
  int numatbats = 0;
  int numhits = 0;
  int numwalks = 0;

  float avg;
  float obp;

  Intro();

  ReadData(&numatbats, &numhits, &numwalks);

  avg = CalcAverage(numatbats, numhits);

  obp = CalculateOBP(numhits, numwalks, numatbats);

  printf("Batting average is %1.3f\n", avg);
  printf("On-base percentage is %1.3f\n", obp);

  return 0;
}
