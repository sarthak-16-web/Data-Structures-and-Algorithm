#include<iostream>
#include<string>
#include<algorithm>
using namespace std ;
int main(){
 string s="  hello world  ";
 string ans = "";
 string temp ="";
 bool forspace = true ;
 
  for(int i=s.length()-1; i>=0; i--){
     if(s[i] == ' ' && !temp.empty()){
        reverse(temp.begin() , temp.end());
        ans += temp;
        temp = "";
        if(!forspace) ans.push_back(' ');
        forspace = false ;
    }
     if(s[i] != ' ' ){
       temp += s[i];
    }
    
 }
   reverse(temp.begin() , temp.end());
   if (!forspace) ans += ' ';
   ans += temp ;
 cout<<ans<<endl;
 cout<<ans.length();




    return 0;
}