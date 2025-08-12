#include<iostream>
#include<queue>
#include<unordered_map>
using namespace std;

string nonrepaetingch(string s){

  unordered_map<char , int> count ;
  queue<int>q;
  string ans ="";

  for(int i=0; i<s.length(); i++){
      
      char ch = s[i];
       count[ch]++;

      q.push(ch);

      while(!q.empty()){
         if(count[q.front()] > 1){
              q.pop();
         }
         else {
             ans.push_back(q.front());
             break;
          }
      }
      if(q.empty()){
        ans.push_back('#');
      }
     
  }
  

 return ans;
}



int main(){


string s = "aabc";


string ans = nonrepaetingch(s);



cout<<"The first non repeating character in string is : "<<ans<<endl;



    return 0;
}