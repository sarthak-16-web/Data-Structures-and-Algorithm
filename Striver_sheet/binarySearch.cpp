#include<iostream>
#include<vector>
using namespace std ;

int main(){

   vector<int> nums = {-1 , 0 , 3 , 5  , 9  , 12};
   int target = 9 ;
        int ans = -1 ;
      int i = 0 ;
      int j = nums.size() - 1 ;
      

      while(i<=j){
        int mid = (i + j) / 2 ;
        if(nums[mid] < target){
          i = mid + 1; 
        }
        else if(nums[mid] > target){
            j = mid - 1; 
        }
        else {
            ans = mid ;
            j = mid - 1; // ye j ko i badha kr dega or loop se bahar nikal dega 
        }
      }
  cout<<ans;
    return 0;
}