#include <stdio.h>

int main()
{
  int fib[46] = {0};
  for (int i = 0; i < 46; i++)
  {
    if (i == 0 || i == 1)
      fib[i] = 1;
    else
      fib[i] = fib[i - 1] + fib[i - 2];
  }

  int n;
  scanf("%d", &n);
  int dec;

  for (int inp = 1; inp <= n; inp++)
  {
    scanf("%d", &dec);

    int max = 0;
    for (int i = 1; i < 46; i++)
    {
      if (fib[i] <= dec && fib[i + 1] > dec)
      {
        max = i;
        break;
      }
    }

    printf("%d = ", dec);
    for (int i = max; i >= 1; i--)
    {
      printf("%d", dec / fib[i]);
      dec %= fib[i];
    }
    printf(" (fib)\n");
  }

  return 0;
}