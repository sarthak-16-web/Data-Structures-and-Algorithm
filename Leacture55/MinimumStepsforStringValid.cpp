#include<iostream>
#include<stack>
#include<string>
using namespace std;


int check(string s){
    if(s.length()%2 == 1){
        return -1;
    }

    stack<char> sher;
    for(int i=0; i<s.length(); i++){
        char ch = s[i];
        if(ch == '('){
            sher.push(ch);
        }
        else
        {
            if(!sher.empty() && sher.top() == ')'){
               
                sher.pop();
            }
            else{
               
                sher.push(ch);
            }
        }
    }
  

  int closebracket = 0;
  int openbracket = 0;

  while(!sher.empty()){
    if(sher.top() == '('){
        openbracket ++;
    }
    else{
        closebracket ++;
    }
    sher.pop();
  }

// cout<<closebracket<<endl;
// cout<<openbracket<<endl;
   

  int ans = (openbracket+1)/2 + (closebracket+1)/2;
  return ans ;
}

int main(){

string s = "()()";
 int ans  = check(s);
 cout<<"NO of steps for making it a valid string : "<<ans;


  return 0;

}