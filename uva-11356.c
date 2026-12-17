#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdbool.h>

const char *Months[13] = {"?", "January", "February", "March", "April", "May", "June", "July", "August", "September", "October", "November", "December"};

int main()
{
  int n;
  scanf("%d", &n);
  int add;
  int day, month = 0, year;
  char MonthName[15];

  for (int inp = 1; inp <= n; inp++)
  {
    scanf("%d-%15[^-]-%d", &year, MonthName, &day);
    scanf("%d", &add);
    // printf("%d-%s-%d", year, MonthName, day);

    // Dealing with the Leap year
    int DaysInMonth[13] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    bool isLeap = (year % 4 == 0) ? (year % 100 == 0 ? (year % 400 == 0 ? true : false) : true) : false;
    if (isLeap)
      DaysInMonth[2]++;

    // month(string) to month(int)
    for (int k = 0; k < 13; k++)
    {
      if (strcmp(MonthName, Months[k]) == 0)
      {
        month = k;
        break;
      };
    }

    day += add;
    while (day > DaysInMonth[month])
    {
      day -= DaysInMonth[month]; // 進位:日to月
      month++;
      if (month > 12)
      {
        month = 1;
        year++;
      } // 進位:月to年

      // 每年要重算閏年
      isLeap = (year % 4 == 0) ? (year % 100 == 0 ? (year % 400 == 0 ? true : false) : true) : false;
      if (isLeap)
        DaysInMonth[2] = 29;
      else
        DaysInMonth[2] = 28;
    }

    printf("Case %d: %04d-%s-%02d\n", inp, year, Months[month], day);
  }
  return 0;
}