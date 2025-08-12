#include<iostream>
#include<vector>
#include<climits>
using namespace std;

int count_the_ways(vector<int>number ,int sum , vector<int>&dp){
    int n = number.size();
    if(sum==0){
          return 1;
    }
    if(sum<0){
        return 0;
    }
    if(dp[sum] != -1){
        return dp[sum];
    }
    int ans= 0; 

    for(int i=0; i<n; i++){
       ans  +=  count_the_ways(number , sum-number[i],dp);   
    }
    dp[sum] = ans;
    return ans;
     
}
int main(){
    vector<int>number = {1 , 2  };
     int sum = 3 ;
    vector<int> dp(sum+1,-1);
    int ans = count_the_ways(number  ,sum , dp);
    cout<<ans;
    return 0 ;
}