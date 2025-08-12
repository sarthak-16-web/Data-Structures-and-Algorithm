#include<iostream>
#include<vector>
using namespace std;

int max_rob_amt(vector<int>&amount , int n , int i ){

   if(i >= n ){
    return 0;
   }
   if(  i == n-1){
    return 0;
   }
 
    int include = max_rob_amt(amount , n , i+2) + amount[i];
    int exclude = max_rob_amt(amount , n , i+1) + 0;
 
    return max(include , exclude);
}
int max_rob_amt2(vector<int>&amount , int n , int i ){

     if( i <= 0 ){
        return 0;
     }

    int include = max_rob_amt2(amount , n , i-2) + amount[i];
    int exclude = max_rob_amt2(amount , n , i-1) + 0;

 
    
    return max(include , exclude);
}
int main(){
    vector<int> amount;
    amount.push_back(1);
    amount.push_back(0);
    amount.push_back(2);
    amount.push_back(7);
    int n = amount.size();
    int ans = max_rob_amt(amount , n , 0);
    int ans2 = max_rob_amt2(amount , n , n-1);
     int a = max(ans , ans2);
    cout<<a;
    return 0;
}