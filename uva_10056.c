#include<stdio.h>
#include<math.h>

int main()
{
  int s;  scanf("%d", &s);
  int n, i;
  double p;
  for(int inp = 1 ; inp <= s ; inp++){
    scanf("%d %lf %d", &n, &p, &i);

    double q = 1.0 - p;
    double a = pow(q, i-1)*p;//by幾何分布
    double r = pow(q, n);

    printf("%.4f\n", a/(1.0-r));//by無窮等比級數
  }
  return 0;
}
