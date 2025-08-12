#include<iostream>
#include<vector>
using namespace std;
 int max_adj_sum(vector<int>&num , int n ){
    int n1 = num.size();
    if(n >= n1){
        return 0;
    }
    // if(n == n1-1){
    //     return num[n];
    // }

    int include = max_adj_sum(num , n+2) + num[n] ;
    int exclude = max_adj_sum(num , n+1) + 0 ;

    return max(include , exclude);
 }
int main(){
vector<int> num;
num.push_back(9);
num.push_back(9);
num.push_back(8);
num.push_back(2);
int n = 0 ;

 int ans  =  max_adj_sum(num , n);
  cout<<"THe max sum is :"<<ans;



    return 0;
}