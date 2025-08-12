// #include<iostream>
// #include<vector>
// #include<climits>
// #include<algorithm>
// using namespace std;

// int min_ways(vector<int>&coins , int amount , vector<int>&dp){
//   if(amount == 0){
//     return 0;
//   }
//   if(amount < 0){
//     return INT_MAX ;
//   }
//   if(dp[amount] != -1){
//      return dp[amount];
//   }
//   int mini= INT_MAX;
   
//   for(int i=0; i<coins.size(); i++){
//     int ans = min_ways(coins,amount-coins[i], dp);
//     // cout<<ans<<endl;
//     if(ans !=INT_MAX){
//         mini = min(mini , 1+ans);  // 1+ans means ; curren  coin consider kr liya hai coiins[i] , and ans is (amt-coin[i]) ka nikal k aaya hai 
//     }

//   } 
//       dp[amount] = mini ;
//   return mini ;
  
// }

// int main(){

// vector<int>coins;
// int amount = 11 ;
// vector<int>dp(amount+1 , -1);
// coins.push_back(1);
// coins.push_back(2);
// coins.push_back(5);

// int ans = min_ways(coins , amount , dp);
// if(ans  == INT_MAX){
//     ans = -1 ;
// }
// for(int i=0; i<dp.size(); i++){
//     cout<<dp[i];
//   }
// cout<<ans;
//     return 0;
// }

#include<iostream>
#include<vector>
#include<climits>
using namespace std;
int no_of_coins(vector<int>&coins , int amount , vector<int>&dp){
  if(amount == 0){
    return 0;
  }
  if(amount < 0){
    return INT_MAX ;
  }
  if(dp[amount]!= -1){
    return dp[amount];
  }
  int mini = INT_MAX ;
  for(int i=0; i<coins.size(); i++){
   int ans = no_of_coins(coins , amount-coins[i] , dp);
    if(ans !=INT_MAX){
      mini = min(mini , 1+ans);
    }
  }
  dp[amount] = mini ;
  return mini;
}

int main(){

int amount = 15;
vector<int>coins;
coins.push_back(1);
coins.push_back(2);
coins.push_back(3);
vector<int>dp(amount+1 , -1);
int ans = no_of_coins(coins , amount , dp);
if(ans == INT_MAX){
  ans = -1 ;
}
cout<<ans;
  return 0;
}