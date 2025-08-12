#include<iostream>
#include<vector>
using namespace std;
int o1kanpsack_problem(vector<int>weight , vector<int>value , int n , int capacity , vector<vector<int>>&dp){
    if(n == 0){
        if(weight[n]<= capacity){
            return value[n];
        }
        else {
            return 0;
        }
    }
    if(dp[n][capacity]!= -1)
    {
        return dp[n][capacity] ;
    }
   int include = 0;
    if(weight[n]<= capacity){   
      include = value[n]  + o1kanpsack_problem(weight , value , n-1,(capacity-weight[n]) ,dp ) ;
    }
    int exclude = 0;
    exclude = 0 + o1kanpsack_problem(weight , value , n-1,capacity,dp);

    return dp[n][capacity] =  max(include , exclude);
    
}

int main(){
    int maxweight = 5 ;
    vector<int>weight = {1 , 2 , 4,5};
    vector<int>value = {5 , 4 , 8,6};
     int n = weight.size();
    vector<vector<int>> dp(n , vector<int>(maxweight+1 , -1));
   
    

  int ans =  o1kanpsack_problem(weight , value , n-1, maxweight , dp);
  cout<<ans;
    return 0;
}