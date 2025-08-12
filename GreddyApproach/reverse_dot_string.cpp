#include<iostream>
#include<algorithm>
using namespace std;
void reverse_String_Dot(string s ){
    string temp ="";
    string updated ="";
    for(int i=s.size(); i>=0; i--){
   if(s[i]=='.'){
    reverse(temp.begin() , temp.end());
    updated += temp;
    updated.push_back('.'); // push_back only accept single column
    temp = "";
   }
   else {
      temp.push_back(s[i]);
   }
    }
    reverse(temp.begin() , temp.end());
    updated += temp;
    temp = "";
    for(auto i:updated){
        cout<<i;
    }
}
int main(){
    string s = "i.love.you.so.much";
   
    reverse_String_Dot(s);
    return 0;
}