// #include<iostream>
// #include<vector>
// using namespace std;

// int climb_stairs(int n , vector<int>&dp){
//     if(n==0){
//         return 1 ;
//     }
//     if(n<0){
//         return 0;
//     }
//     if(dp[n] != -1){
//         return dp[n];
//     }

//     return dp[n] = climb_stairs(n-1,dp) + climb_stairs(n-2,dp);
// }

// int main(){
// int n =6 ;
// vector<int>dp(n+1 , -1);
//  int ans = climb_stairs(  n , dp);
//  cout<<ans;

//     return 0;
// }

#include<iostream>
#include<vector>
using namespace std;
int min_cost(vector<int>&cost , vector<int>&dp , int n){
    int n1 = cost.size();
    if( n == 0){
        return 0;
    }
     if(n==n1) return min(min_cost(cost ,dp, n-1) , min_cost(cost ,dp, n-2)) ;
    if(dp[n] != -1){
        return dp[n];
    }
    return dp[n] = cost[n] + min(min_cost(cost , dp , n-1),min_cost(cost ,dp ,n-2));
}

int main(){
vector<int> cost;
cost.push_back(10);
cost.push_back(15);
cost.push_back(20);
int n = cost.size();
vector<int>dp(n+1 , -1);

int ans = min_cost(cost , dp , n);
cout<<ans;



    return 0;
}