#include<iostream>
#include<vector>
using namespace std;

int max_rob_amt(vector<int>&amount , int n , int i , vector<int> &dp){

   if(i >= n ){
    return 0;
   }
   if(  i == n-1){
    return 0;
   }
   if(dp[i] != -1){
    return dp[i];
   }
 

    int include = max_rob_amt(amount , n , i+2 , dp) + amount[i];
    int exclude = max_rob_amt(amount , n , i+1, dp) + 0;

 
    
    return dp[i] = max(include , exclude);
}
int max_rob_amt2(vector<int>&amount , int n , int i  , vector<int> &dp2){

     if( i <= 0 ){
        return 0;
     }
    if(dp2[i] != -1){

        return dp2[i];
    }

    int include = max_rob_amt2(amount , n , i-2 , dp2) + amount[i];
    int exclude = max_rob_amt2(amount , n , i-1, dp2) + 0;

    return dp2[i] = max(include , exclude);
}
int main(){
    vector<int> amount;
    amount.push_back(1);
    amount.push_back(0);
    amount.push_back(2);
    amount.push_back(7);
    int n = amount.size();
    vector<int> dp(n+1,-1);
    vector<int> dp2(n+1,-1);
    int ans = max_rob_amt(amount , n , 0 , dp);
    int ans2 = max_rob_amt2(amount , n , n-1 , dp2);
     
    cout<<max(ans , ans2);
    return 0;
}