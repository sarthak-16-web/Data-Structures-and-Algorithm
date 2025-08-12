#include<iostream>
#include<vector>
using namespace std;
int main(){
  vector<int>nums = {3,1,-2,-5,2,-4};
int n = nums.size() / 2 ;
        vector<int> positive ;
        vector<int> negative ;
        vector<int> ans ;
        for(int i=0; i<nums.size(); i++){
            if(nums[i] < 0){
                negative.push_back(nums[i]);
            }
            if(nums[i] > 0){
                positive.push_back(nums[i]);
            }
        }
     ans.push_back(positive[0]);
     int fpostive = 1;
     int fornegative = 0;
       for(int i=1; i<positive.size() + negative.size(); i++){
         if( i % 2 == 0){
            ans.push_back(positive[fpostive]);
            fpostive++;
         }
         else {
            ans.push_back(negative[fornegative]);
            fornegative++;
         }
      }

 for(int i=0; i<ans.size(); i++){
    cout<<ans[i]<<" ";
 }

      return 0 ;
     
}