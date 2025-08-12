#include<iostream>
#include<vector>
using namespace std;

int no_of_rearrangement(vector<int>number , int n , vector<int>&dp){
    
    if(n==1){
        return 0;
    }
    if(n==2){
        return 1;
    }
    if(dp[n]!= -1){
        return dp[n];
    }
  
    return dp[n] = (n-1) * ( no_of_rearrangement(number , n-2 , dp) + no_of_rearrangement(number , n-1 ,dp));
}
int main(){
 vector<int>number ={ 1 , 2, 34, 3 };
 int n = number.size();
 vector<int>dp(n+1 , -1);
 int ans = no_of_rearrangement(number , n ,dp);
 cout<<ans;
}