#include<stdio.h>
#include<string.h>

struct Country{
  char name[76];
  int freq;
};

int main(){
  int n;  scanf("%d", &n); getchar();
  char str[76];
  struct Country girl[2001] = {0}; 
  int count = 0;
  for(int inp = 1 ; inp <= n ; inp++){
    scanf("%s", str);
    char c;
    while((c = getchar()) != '\n' && c != EOF);

    char *p = strtok(str, " \n\t\r");
    if(p == NULL) continue;
    
    int find = 0;
    for(int i = 0 ; i < count ; i++){
      if(strcmp(girl[i].name, p) == 0){
        girl[i].freq++;
        find = 1;
        break;
      }
    }
    if(!find) {
      strcpy(girl[count].name, p);
      girl[count++].freq = 1;
    }
  } 

  for(int i = 0 ; i < count ; i++){
    for(int j = 1 ; j < count-i ; j++){
      if(strcmp(girl[j-1].name, girl[j].name) > 0){
        struct Country tmp;
        tmp = girl[j-1];
        girl[j-1] = girl[j];
        girl[j] = tmp;
      }
    }
  }

  for(int i = 0 ; i < count ; i++){ printf("%s %d\n", girl[i].name, girl[i].freq); }
  return 0;
}