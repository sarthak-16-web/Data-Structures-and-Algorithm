#include<iostream>
#include<vector>
using namespace std;

int main(){
vector<int> num;
num.push_back(5);
num.push_back(12);
num.push_back(3);
num.push_back(14);
int n = num.size() ;
vector<int>dp(n , 0);
dp[0] = num[0];
dp[1] = max(num[0] , num[1]);
// if(n > 1)dp[1] = max(num[0] , num[1]);
for(int i=2; i<n; i++){
  int include = dp[i-2] + num[i];
  int exclude = dp[i-1] + 0;

   dp[i] = max(include , exclude);
}
cout<<dp[n-1];



    return 0;
}