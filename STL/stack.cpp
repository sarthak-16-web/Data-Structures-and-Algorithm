// first in last out : stack 

#include<iostream>
#include<stack>
using namespace std;


int main(){
stack <string> s;

s.push("ssrthak");
s.push("singh");
s.push("kasat");

cout<<"Top elemnt "<<s.top()<<endl;  // sasbe end mei sabse phley ayega
s.pop();
cout<<"Top elemnt "<<s.top()<<endl;

cout<<s.size()<<endl;
cout<<s.empty()<<endl;


    return 0;
}