// // #include<iostream>
// // using namespace std;

// // int climb_stairs(int stairs , int n){
// //     if( n == stairs){
// //         return 1;
// //     }
// //     if( n > stairs){
// //         return 0;
// //     }
  
// //     return climb_stairs(stairs , n+1) + climb_stairs(stairs , n+2);
// // }
    
// // int main(){

// // int stairs = 6 ;
// // int n = 0;
// // int no_of_ways = climb_stairs(stairs , n );
// // cout<<" NO of ways to climb the stairs : "<<no_of_ways;

// //     return 0;
// // }


// #include<iostream>
// #include<vector>
// #include<climits>
// #include<algorithm> // no use 
// using namespace std;
// int climb(vector<int>&cost , int i ){
//      int n = cost.size();
//      if(i>=n){
//         return 0;
//      }
//  
//     return  cost[i] + min(climb(cost , i+1), climb(cost , i+2));

// }
// int main(){
// vector<int>cost ;
// cost.push_back(0);
// cost.push_back(10);
// cost.push_back(15);
// cost.push_back(20);
// int n = cost.size();
// int ans = climb(cost,1);

 
// cout<<ans;

//     return 0;
// }


#include<iostream>
#include<vector>

using namespace std;

int count(vector<int>&cost , int n ){
  if(n < 0) return 0;
  int n1= cost.size() ;
    if(n==n1) return min(count(cost , n-1) , count(cost , n-2)) ;
  return cost[n] + min(count(cost , n-1) , count(cost , n-2));

}
int main(){
vector<int>cost;
cost.push_back(10);
cost.push_back(15);
cost.push_back(25);
int n = cost.size();
int ans = count(cost , n);

cout<<ans;

    return 0;
}