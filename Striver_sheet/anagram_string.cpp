#include<iostream>
#include<map>
using namespace std;
bool isAnagram(string s, string t) {
        if(s.length() != t.length()) return false ;
        map<char , int > m ;
        for(int i=0; i<s.length(); i++){
            m[s[i]] ++;
        }
   
        map<char , int> m2 ;
        for(int i=0; i<t.length(); i++){
            m2[t[i]] ++;
        }

         auto it1 = m.begin();
         auto it2 = m2.begin();

   while (it1 != m.end() && it2 != m2.end()) {
    char a = it1->first ;
    int b = it1->second ;

    char a1 = it2->first ;
    int b1 = it2->second ;

     if(a == a1 && b == b1){
    ++it1;
    ++it2;
     }
     else {
        return false ;
     }
}
   return true ;
    }
int main(){
string s = "rat";
string t = "caer";

if(isAnagram(s , t)){
    cout<<"true";
}
else {
    cout<<"false"<<endl;
}


    return 0;
}