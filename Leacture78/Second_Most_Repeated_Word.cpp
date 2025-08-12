#include<bits/stdc++.h>
using namespace std;

void second_repeat(vector<string> &s , int n ){
  unordered_map<string , int> ump;
  int max_freq = 0;
  for(int i=0; i<s.size(); i++){
    ump[s[i]]++;
    max_freq = max(max_freq , ump[s[i]]);
  }
   string a  ;
   for(int i=0; i<s.size(); i++){
    if(ump[s[i]] == (max_freq -1)){
      a = s[i];
      break ;
    }
   }
  cout<<a<<endl;
}

int main(){

vector<string> S = {"aaa", "bbb", "ccc", "aaa", "bbb", "aaa"};
int n = S.size();

second_repeat(S , n );

    return 0;
}