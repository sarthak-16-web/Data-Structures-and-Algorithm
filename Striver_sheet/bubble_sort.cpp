#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

void Bubble_Sort(vector<int>&nums){
     
    // for(int i =0 ; i<nums.size(); i++){
    //     for(int  j =i+1; j<nums.size(); j++){
    //         if(nums[j]<nums[i]){
    //             swap(nums[i], nums[j]);  // selection sort behaviour
    //         }
    //     }
    // }

    for(int i=0; i<nums.size()-1; i++){
        // bool swapped = false ;
        for(int j=0; j<nums.size(); j++){
            if(nums[j] > nums[j+1]){
                swap(nums[j] , nums[j+1]);
                // swapped = true ;
            }
        }
        // if(!swapped){
        //  break ;
        // }
    }
     
}
int main(){
    vector<int>nums = {7 ,4 ,1 , 5 , 3 };
    Bubble_Sort(nums);
   for(auto i:nums){
    cout<<i<<" ";
   }
    return 0;
}