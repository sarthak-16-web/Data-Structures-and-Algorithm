class Solution {
public:
    int largestElement(vector<int>& nums) {
        int a = 0;
   for(int i=0; i<nums.size(); i++){
       if(nums[i] > a){
          a= nums[i];
       }
   }
   return a ;
    }
};