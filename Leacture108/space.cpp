#include<iostream>
#include<vector>
using namespace std;

int main(){
 vector<int>number ={ 1 , 2, 34, 3 };
 int n = number.size();

 int prev1 = 0;
 int prev2 = 1;
 
 for(int i=3; i<=n; i++){
    int ans = (prev2) + (prev1);
    int ans2 = (i-1) * ans ;

    prev1 = prev2;
    prev2 = ans2;
 }
 
 cout<<prev2;



}