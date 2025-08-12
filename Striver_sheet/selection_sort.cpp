#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
 vector<int> selectionSort(vector<int>& nums) {
            for(int i=0; i<nums.size()-1    ; i++){
                int mini = i;
       for(int j=i+1; j <nums.size(); j++){
               if(nums[mini] > nums[j]){
                mini = j ;
               }
              } 
             swap(nums[i] , nums[mini]);
            }
            return nums;
    }
int main(){
   vector<int>nums = {7 ,4 ,1 , 5 , 3 };
   vector<int>ans = selectionSort(nums);
   for(auto i:ans){
    cout<<i<<" ";
   }
return 0;
}

   

