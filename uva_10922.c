#include <stdio.h>
#include <ctype.h>
#include <stdlib.h>
#include <string.h>

int sumofdigit(int n){
  int sum = 0;
  while(n > 0){
    sum += n%10;
    n /= 10;
  }
  return sum;
}

int main()
{
  char str[1001]; 
    
  while(scanf("%1000s", str) != EOF){
    if(str[0] == '0') break;
        
    int sum = 0;
    for(int i = 0 ; i < strlen(str) ; i++) sum += str[i]-'0';
        
    if(sum % 9 != 0){
      printf("%s is not a multiple of 9.\n", str);
      continue;
    } 
        
    int deg = 1;
    while(sum != 9){
      sum = sumofdigit(sum);
      deg++;
    }
    printf("%s is a multiple of 9 and has 9-degree %d.\n", str, deg);
  }
  return 0;
}