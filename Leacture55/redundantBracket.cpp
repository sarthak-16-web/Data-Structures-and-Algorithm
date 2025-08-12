#include<iostream>
#include<string>
#include<stack>
using namespace std;

bool redundant(string s){
    stack<char> holder ;

    for(int i=0; i<s.size() ; i++)
    {
        char element = s[i];
        if(element == '(' ||  element =='+'  || element =='-'  || element =='*'  || element =='/'){
            holder.push(element);
        } 
        else 
        {
            if(element==')')
            {
                bool hasOperator = false;
                while(holder.top() != '(')
                {
                    char top = holder.top();
                    if(top =='+'  || top =='-'  || top =='*'  || top =='/' ){
                        hasOperator true;
                    }
                    holder.pop();
                }
                holder.pop(); 
            }
             if (!holder.empty()) {
                holder.pop();  // Remove the opening '('
            }

            if (!hasOperator) {
                return true;  // If no operator was found, brackets are redundant
            }
            
        }
                    
    }
           return false;
}

bool check(string s){
    if(s.size() == 0){
        return false ;
    }
    else {
         return   redundant(s);
    }
}

int main(){

string s = "(a+b))";

if(check(s))
{cout<<" Containsredundant Brackets"<<endl;}
else
{cout<<"No redundant Brackets"<<endl;}
    return 0;

}