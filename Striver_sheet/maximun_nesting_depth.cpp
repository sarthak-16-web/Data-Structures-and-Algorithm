#include<iostream>
using namespace std;


int main(){
      string s = "(1+(2*3)+((8)/4))+1";
        int count = 0;
       int depth = 0;
          for(int i=0; i<s.length(); i++){
            if(s[i] == '(' || s[i] == ')')
         { 
            if(s[i] == '('){
                count = count + 1;
                depth = max(count , depth);
            }
            else if(s[i] == ')'){
               count = count -1 ;
            } 
         }    
     }
        
        cout<<depth;
       return 0; 
    }
    