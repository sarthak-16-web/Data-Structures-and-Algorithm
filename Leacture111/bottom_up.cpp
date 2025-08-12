#include<iostream>
#include<vector>
#include<climits>
using namespace std;

int main(){
    vector<int>number = {1 , 2  };
    int n = number.size();
     int sum = 3 ;
    vector<int> dp(sum+1,-1);
    dp[0] = 1;
    
    for(int i=1; i<=n; i++){
      dp[i] =number[i] -  dp[i-1];
    }
   cout<< dp[n];
}