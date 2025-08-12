#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> amount;
    amount.push_back(1);
    amount.push_back(0);
    amount.push_back(2);
    amount.push_back(7);
    int n1 = amount.size();
    vector<int>dp( n1-1, 0);
    vector<int>dp1( amount.size() , 0);
    dp[0] = 0;
    dp[1] = max(amount[0] , amount[1]);

    for(int i=2; i<amount.size()-1; i++){
        int include = dp[i-2] + amount[i];
        int exclude = dp[i-1] + 0;

      dp[i] =   max(include ,exclude);
    }
    cout<<dp.size()-1;
    
    return 0;
}