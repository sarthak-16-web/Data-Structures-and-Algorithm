#include<iostream>
using namespace std;

string plaindrome(string x , int i , int j ){
    if(i>j)
    return x;

  swap(x[i] , x[j]);
  i++;
  j--;

return plaindrome(x , i , j );

  
}

void check(string s , string y){
  if(s==y){
    cout<<"The given string is palindrome"<<endl;
  }
  else
  {
    cout<<"The string is not a palindrome"<<endl;
  }


}

int main(){
  string s = "Babrersbab";
 string y = plaindrome(s , 0 , s.length()-1);

  cout<<y;
  cout<<endl;
   check(s , y );

    return 0;
}