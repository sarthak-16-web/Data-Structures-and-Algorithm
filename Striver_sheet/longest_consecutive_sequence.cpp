#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
vector<int> nums = {9,1,4,7,3,-1,0,5,8,-1,6};
  sort(nums.begin() , nums.end());
        int ans = nums[0] ;
        int result = 1 ;
        for(int i=1; i<nums.size(); i++){
          if(ans == nums[i]-1){
           result ++ ;
               ans = nums[i];
            }

        }
        cout<<result;
    return 0;
}