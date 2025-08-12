#include<iostream>
#include<stack>
using namespace std;


int main()
{

string s = "sarthak";

stack<char> name ;


for(int i=0; i<s.length(); i++){
    char  ch = s[i];
    name.push(ch);
}

string ans  ;
while(!name.empty()){
    char ch = name.top();
    ans.push_back(ch);
    name.pop();
}


cout<<"The reverse using stack is "<<ans<<endl;



}