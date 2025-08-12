#include<iostream>
using namespace std;


bool chek_palindrone(string s , int i , int j){
  if(i>j)
  return true;

  if(s[i] != s[j]){
    return false;
  }

  else{
     return chek_palindrone(s , i+1 ,  j-1);
      
  }


}

int main(){

  string s ="naman";

bool c =  chek_palindrone(s , 0 , s.length()-1);

if(c){
    cout<<"IS a palindomre"<<endl;
}
else{
    cout<<"Not a palindorme";
}


    return 0;
}