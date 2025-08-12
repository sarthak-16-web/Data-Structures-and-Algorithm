#include<iostream>
#include<vector>
#include<climits>
using namespace std;

int cut_rod_max(vector<int> rod  , int n ,int sum , vector<int>&dp , vector<int>price){
   if(sum == 0){
    return 0;
   
   }
   if(sum  < 0){
    return INT_MIN;
   }
   if(dp[sum] != -1){
    return dp[sum];
   }

   int maxi = INT_MIN ;
    for(int i=0; i<rod.size(); i++){
        int ans = cut_rod_max(rod , n , sum-rod[i] , dp , price);
        cout<<ans<<endl;
        if(ans != INT_MIN){
            maxi = max(maxi , ans + price[i]);
        }
       
    }
   return dp[sum] = maxi;
    
}
int main(){
 vector<int>rod ;
 rod.push_back(4); 
 rod.push_back(2); 
 rod.push_back(3);
 rod.push_back(4);
int n = rod.size(); 
int sum = 9 ;
vector<int>dp(10 , -1);
vector<int>price = {3 , 5 , 8 , 9};
int ans =  cut_rod_max(rod , n , sum ,dp , price);
if(ans != INT_MIN){
    cout<<ans;
}
else {
    cout<<"No answer exists -1";
}

    return 0;
}