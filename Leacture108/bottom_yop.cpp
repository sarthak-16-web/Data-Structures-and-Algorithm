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
 vector<int>dp(n+1 , 0);
 dp[0] = 0;
 dp[1] = 0;
 dp[2] = 1;


 for(int i=3; i<dp.size(); i++){
    int ans = (dp[i-2]+dp[i-1]);
    int ans2 =  (i-1) * ans;
    dp[i] = ans2;
 }
 
 cout<<dp[n];



}