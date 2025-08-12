#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> nums = {10, 5, 2, 7, 1, 9};
    int k = 15 ;
     int count = 0;
        for(int i=0; i<nums.size(); i++){
            int sum = nums[i]; 
            int s = 1 ;
             count = max(count , s);
             
            for(int j=i+1; j<nums.size(); j++){
                if( sum + nums[j] <= k){
                     sum += nums[i] + nums[j];
                     s ++ ;    
                }
                if(sum == k || sum > k){
                    break ;
                }  
                  }
        }
    
 cout<<count ;
    return 0;
    
}