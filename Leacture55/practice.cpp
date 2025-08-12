#include<iostream>
#include<stack>
using namespace std;

 bool valdiate(stack<char>checker , string s){

   for(int i=0; i<s.length(); i++)
{
    char ch = s[i];
     if(ch == '(' || ch == '{' ||ch == '['  ){
        checker.push(ch);
     }
     else  
     {

         if(checker.empty()){
        return false;
                          }
        else{
            char holder = checker.top(); 
        if(ch == '}' && holder == '{' || 
        ch == ']' && holder == '[' ||
        ch == ')' && holder == '(' )
           {
            checker.pop();
           }
             }
            
     } 
     return false;      
}
 if(checker.empty()){
    return true ;
 }
 else {
    return false ;
 }

 }

void check(string s){
    stack<char> checker;

    if(valdiate(checker , s)){
        cout<<"Valid"<<endl;
    }
    else{
        cout<<"Not valid"<<endl;
    }
}


int main()
{
  string s = "{";
  check(s);
return 0;
}