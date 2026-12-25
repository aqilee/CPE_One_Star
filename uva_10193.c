#include<stdio.h>
#include<string.h>

int bintodec(char str[31]){
  int dec = 0;
  for(int i = 0 ; i < strlen(str) ; i++){
      dec = dec*2 + (str[i]-'0');
  }
  return dec;
}

int gcd(int a, int b){
  if(a%b == 0) return b;
  else return gcd(b, a%b);
}

int main()
{
  int n;  scanf("%d", &n);
  char s1[31], s2[31];
  for(int inp = 1 ; inp <= n ; inp++){
    scanf("%s %s", &s1, &s2);

    int num1 = bintodec(s1), num2 = bintodec(s2);

    if(gcd(num1, num2) == 1) printf("Pair #%d: Love is not all you need!\n", inp);
    else printf("Pair #%d: All you need is love!\n", inp);
  }

  return 0;
}