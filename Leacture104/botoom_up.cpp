#include<iostream>
#include<vector>
#include<>
using namespace std;

int main(){
vector<int>coins;
coins.push_back(1);
coins.push_back(2);
coins.push_back(3);
int amount = 15 ;
vector<int> dp(amount+1 , INT_MAX);  //  buttom see top ja rhye hai chotey solution aarhyehai
dp[0] = 0;

for(int i=1; i<=amount; i++){
    for(int i=0; i<coins.size(); i++){
        dp[i] = min(dp[i] , 1+a)
    }
} 


    return 0 ;
}