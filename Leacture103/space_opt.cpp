// #include<iostream>
// #include<algorithm>
// #include<climits>
// using namespace std;

// int main(){
// int n = 6;
// int prev = 1;
// int prev1 = 2;

// for(int i=2; i<n; i++){
//    int curr = prev + prev1 ;
//     prev = prev1;
//     prev1 = curr;
// }

// cout<<prev1;


//     return 0;
// }


#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> cost;
    cost.push_back(10);
    cost.push_back(15);
    cost.push_back(20);
int n = cost.size();
int prev1 = cost[1];
int prev0 = cost[0];

for(int i=2; i<n; i++){
    int curr =cost[i] + min(prev1 , prev0);
    prev0 = prev1;
    prev1 = curr ;
}
cout<<min(prev0 , prev1);
    return 0;
}