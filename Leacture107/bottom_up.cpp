#include<iostream>
#include<vector>
#include<climits>
using namespace std;

int main(){
 vector<int>rod ;
 rod.push_back(5); 
 rod.push_back(2); 
 rod.push_back(3);
 rod.push_back(4);
int n = rod.size(); 
int sum = 9 ;
vector<int>dp(10 , INT_MIN);
vector<int>price = {3 , 5 , 8 , 9};

dp[0] = 0;

for (int i = 1; i <= sum; i++) {
        for (int j = 0; j < rod.size(); j++) {
            if (rod[j] <= i && dp[i - rod[j]] != INT_MIN) {
                dp[i] = max(dp[i], dp[i - rod[j]] + price[j]);
            }
        }
    }
    cout<<dp[9];

    return 0;
}