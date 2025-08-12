#include<iostream>
#include<vector>
using namespace std;

int longest_common_subsequence(string a  , string  b , int i, int j){
  if( i ==  a.size() || j == b.size() ){
    return 0 ;
  }
 if( a[i] == b[j]){
    return  1 + longest_common_subsequence(a,b,i+1,j+1);
  }
  else {
return  max(longest_common_subsequence(a,b,i+1,j) , longest_common_subsequence(a,b,i,j+1));
  }

}
int main(){
string a = "abcde";
string b = "ace";

 int ans = longest_common_subsequence(a , b , 0 , 0);
 cout<<ans;
    return 0;
}   