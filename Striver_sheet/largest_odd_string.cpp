#include<iostream>
#include <string>
using namespace std ;
int main(){
    string str= "4206";
    long long a = stoll(str) ;
    cout<<a<<endl;
    string ans ="";
    for(int i=0 ; i<str.length(); i++){
        if(a % 2 == 0){
           
          a = a / 10 ;
         
        }
        else {
         ans = to_string(a) ;
        }
    }
    cout<<ans<<endl;
    return 0;
}