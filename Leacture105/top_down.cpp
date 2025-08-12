#include<iostream>
#include<vector>
using namespace std;
 int max_adj_sum(vector<int>&num , int n, vector<int> &dp ){
    int n1 = num.size();
    if(n >= n1){
        return 0;
    }
    if(dp[n] != -1){
        return dp[n];
    }
   

    return dp[n] = max((max_adj_sum(num , n+2 , dp ) + num[n] ) , (max_adj_sum(num , n+1 , dp ) + 0) );
    // int include = max_adj_sum(num , n+2 , dp ) + num[n] ;
    // int exclude = max_adj_sum(num , n+1 , dp ) + 0 ;

    // return max(include , exclude);
 }
int main(){
vector<int> num;
num.push_back(1);
num.push_back(2);
num.push_back(3);
num.push_back(4);
int n = 0 ;
vector<int>dp(num.size() , -1);

 int ans  =  max_adj_sum(num , n , dp);
  cout<<"THe max sum is :"<<ans;



    return 0;
}