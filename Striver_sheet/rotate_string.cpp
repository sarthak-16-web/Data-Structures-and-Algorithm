#include<iostream>
#include<algorithm>
using namespace std;


int main(){
    string s = "defdefdefabcabc";
    string goal = "defdefabcabcdef"
if(s.length() != goal.length() ) return false ;
     string temp = s + s ;
     int s1 = 0 ; 
     int j1 = 0 ;
     string ans ;
     while(s1<temp.length()){
        if(temp[s1] != goal[j1]){
            if(temp[s1] != goal[0]){
            s1 = s1 + 1 ;
            }
            ans ="";
            j1 = 0 ;
        }   
        else {
            ans += temp[s1];
            s1 = s1 + 1 ;
            j1 = j1 + 1;
        }
         if(ans == goal) return true ;
     }
     cout<<ans;
   return false ;


    return 0;
}