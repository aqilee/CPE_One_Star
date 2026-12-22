#include <stdio.h>

int main()
{
  int t, n, p;
  scanf("%d", &t); // t組測資
  for (int inp = 1; inp <= t; inp++)
  {
    scanf("%d", &n); // n天
    scanf("%d", &p); // p組罷工

    int days[n + 1], hartals = 0;
    for (int i = 0; i <= n; i++)
      days[i] = 0;

    for (int i = 1; i <= p; i++)
    {
      scanf("%d", &hartals);
      for (int j = 1; j <= n; j++)
        if (j % hartals == 0)
          days[j]++;
    }

    int count = 0;
    for (int i = 1; i <= n; i++)
      if (days[i] > 0 && i % 7 != 0 && i % 7 != 6)
        count++;

    printf("%d\n", count);
  }
  return 0;
}
