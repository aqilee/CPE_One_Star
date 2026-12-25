#include <iostream>
#include <vector>
using namespace std;

signed main()
{
  string str1, str2;
  vector<char> ans;
  while(cin >> str1 >> str2){
    ans.clear();
    for(int i = 0 ; i < str2.size() ; i++){ 
      if(str2[i] == '0') continue;    

      for(int j = 0 ; j < str1.size() ; j++){  
        if(str1[j] == '0') continue;     
        if(str1[j] == str2[i]){
          ans.push_back(int(str1[j]));
          str1[j] = '0';
          str2[i] = '0';
        }
      }
    }
        
    //bubble
    for(int i = 0 ; i < ans.size() ; i++){
      for(int j = i ; j < ans.size()-1 ; j++){
        if(int(ans[j]) > int(ans[j+1])) swap(ans[j], ans[j+1]);
      }
    }
        
    for(int i = 0 ; i < ans.size() ; i++) cout << ans[i];
    cout << '\n';
  }

  return 0;
}