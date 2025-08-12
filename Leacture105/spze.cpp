#include<iostream>
#include<vector>
using namespace std;
int main(){
vector<int> num;
num.push_back(10);
num.push_back(12);
num.push_back(2);
num.push_back(21);
int n = num.size();

int prev2 = 0;
int prev1 = num[0];

for(int i=1; i<n; i++){
    int include = prev2 + num[i];
    int exclude = prev1 + 0;

    int ans = max(include , exclude);

    prev2 = prev1 ;
    prev1 = ans;
}

cout<<prev1;
return 0;}