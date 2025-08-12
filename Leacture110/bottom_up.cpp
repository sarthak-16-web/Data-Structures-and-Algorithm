#include<iostream>
#include<vector>
using namespace std;


int main(){
    int maxweight = 5 ;
    vector<int>weight = {1 , 2 , 4,5};
    vector<int>value = {5 , 4 , 8,6};
     int n = weight.size();
    vector<vector<int>>dp(n , vector<int>(maxweight+1 , 0));

    for(int i=weight[0]; i<=maxweight; i++){
        if(weight[0] <= maxweight){
               dp[0][i] = value[0];
        }
        else {
            dp[0][i] = 0;
        }
    }

    for(int i=1; i<n; i++){
        for(int j=0; j<=maxweight; j++){
            int include =0 ;
            if(weight[i]<= j ){
                include = dp[i-1][j-weight[i]] + value[i];
            }
            int exclude = dp[i-1][j] + 0;

            dp[i][j] = max(include , exclude);
                }
    }
  
   cout << "Max profit = " << dp[n-1][maxweight] << endl;

    return 0;
}