#include<stdio.h>
#include<ctype.h>
#include<string.h>

int main()
{
  const char cipher[47] = "34567890-=12ertyuiop[]\\qwdfghjkl;'ascvbnm,./zx";
  const char decode[47] = "1234567890-=qwertyuiop[]\\asdfghjkl;'zxcvbnm,./";

  char str[10001];
  fgets(str, 10000, stdin);
  str[strcspn(str, "\n\r")] = '\0';

  for(int i = 0 ; i < strlen(str) ; i++){
    str[i] = tolower(str[i]);

    if(strchr(cipher, str[i]) == NULL) printf("%c", str[i]);
    else printf("%c", decode[strchr(cipher, str[i])-cipher]);
  }

  return 0;
}