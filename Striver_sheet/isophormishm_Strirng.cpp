#include<iostream>
#include<map>

using namespace std;


int main(){
 string s = "paper";   
 string t = "title";   

 map<char , char> m ;
        for(int i=0; i<s.length(); i++){
            m[s[i]] = t[i];
        }
   
          map<char , char> m2 ;
        for(int i=0; i<t.length(); i++){
            m2[t[i]] = s[i];
        }

        // for(auto i:m1){
        //     char a = i.first;
        //     char b = i.second;
        //    if(s[i] == a  )
        // }

        char ch = 'C' - 'A' + 'a';
        cout<<ch;

    return 0;
}