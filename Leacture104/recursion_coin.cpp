// #include<iostream>
// #include<vector>
// #include<climits>
// #include<algorithm>
// using namespace std;

// int min_ways(vector<int>&coins,int amount){
//   if(amount == 0){
//     return 0;
//   }
//   if(amount < 0){
//     return INT_MAX ;
//   }
//   int mini= INT_MAX;
   
//   for(int i=0; i<coins.size(); i++){
//     int ans = min_ways(coins,amount-coins[i]);
//     // cout<<ans<<endl;
//     if(ans !=INT_MAX){
//         mini = min(mini , 1+ans);  // 1+ans means ; curren  coin consider kr liya hai coiins[i] , and ans is (amt-coin[i]) ka nikal k aaya hai 
//     }
//   } 
//   return mini ;
// }

// int main(){

// vector<int>coins;  // o(n*2)
// vector<int>dp(coins.size()+1 , -1);
// coins.push_back(1);
// coins.push_back(2);
// coins.push_back(5);
// int amount = 11 ;

// int ans = min_ways(coins , amount);
// if(ans  == INT_MAX){
//     ans = -1 ;
// }
// cout<<ans;
//     return 0;
// }



#include<iostream>
#include<vector>
#include<climits>
using namespace std;
int no_of_coins(vector<int>&coins , int amount){
  
  if( amount == 0 ){
    return 0; 
  }
  if(amount < 0 ){
    return INT_MAX;
  }
  int mini = INT_MAX;
      for(int i=0; i<coins.size(); i++){
         int ans = no_of_coins(coins,amount-coins[i]);
         if(ans != INT_MAX){
          mini = min(mini , 1 + ans);  // 1 islye kyuki current coin ko bhi toh consider krna pdhega na 

         }
      }
      return mini ;
}

int main(){
vector<int>coins;
coins.push_back(1);
coins.push_back(2);
coins.push_back(3);
int amount = 15 ;


int ans = no_of_coins(coins , amount);
if(ans == INT_MAX){
 ans =  -1;
}
cout<<ans;


  return 0;
}