#include<iostream>
using namespace std;

int main(){
  int quotes = 1;
  string str;

  while(getline(cin, str)){
    for(int i = 0 ; i < str.size() ; i++){
      if(str[i] == '\"'){
        printf("%s",(quotes%2==0)?"''":"``");
        quotes++;
      }else cout << str[i];
    }
    cout << '\n';
  }
  return 0;
}