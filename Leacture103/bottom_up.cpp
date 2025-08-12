// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
// int n = 6;
// vector<int>dp(n+1 , -1);
// dp[1] = 1;
// dp[0] = 0;

// for(int i=2;  i<n; i++){
//     dp[i] = dp[i+] + dp[i+2];
// }

// cout<<dp[];







//     return 0;
// }



#include<iostream>
#include<vector>
using namespace std;
int main(){
vector<int>cost ;
cost.push_back(10);
cost.push_back(15);
cost.push_back(20);
int n = cost.size();
vector<int>dp(n+1);
dp[0] = cost[0] ;
dp[1] = cost[1] ;

for(int i=2; i<n; i++){
    dp[i] = cost[i] + min(dp[i-1] , dp[i-2]);
    // cout<<dp[i]<<endl;
}
int ans = min(dp[n - 1], dp[n - 2]);
    cout << ans;

    return 0;
}