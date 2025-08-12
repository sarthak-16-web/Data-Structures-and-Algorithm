#include<iostream>
#include<vector>
#include<climits>
#include<algorithm>
using namespace std;

int cut_rod_max(vector<int> rod  , int n ,int sum ){
   if(sum == 0){
    return 0;
   
   }
   if(sum  < 0){
    return INT_MIN;
   }

   int maxi = INT_MIN ;
    for(int i=0; i<rod.size(); i++){
        int ans = cut_rod_max(rod , n , sum-rod[i] );
        if(ans != INT_MIN){
            maxi = max(maxi , ans + 1);
        }
       
    }
    return maxi; 
}
int main(){
 vector<int>rod ;
 rod.push_back(1); 
 rod.push_back(2); 
 rod.push_back(3);
 rod.push_back(4);
int n = rod.size(); 
int sum = 9 ;

int ans =  cut_rod_max(rod , n , sum );
if(ans != INT_MIN){
    cout<<ans;
}
else {
    cout<<"No answer exists -1";
}

    return 0;
}