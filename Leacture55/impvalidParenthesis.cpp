#include<iostream>
#include<stack>

using namespace std;

bool isValidHelper(stack<char> &checker, string check) {
        for (int i = 0; i < check.length(); i++) {
            char hold = check[i];

            if (hold == '(' || hold == '{' || hold == '[') {
                checker.push(hold);
            } else {
                if (checker.empty()) {
                    return false; // No opening bracket 
                }
                char holdtop = checker.top();
                if ((hold == ')' && holdtop == '(') ||
                    (hold == '}' && holdtop == '{') ||
                    (hold == ']' && holdtop == '[')) {
                    checker.pop(); // Valid match, remove from stack
                } else {
                    return false; // Mismatched brackets
                }
            }
        }

        return checker.empty(); // If stack is empty, it's valid
    }



bool validParenthesis(string check){
 
   stack<char> checker;

   return isValidHelper(checker , check);
   
}


int main(){

string check ="{}}";

if(validParenthesis(check))
{
    cout<<"Valid Parenthesis"<<endl;
}
else {
    cout<<"Not  a Valid Parenthesis"<<endl;
}
    return 0; 
}