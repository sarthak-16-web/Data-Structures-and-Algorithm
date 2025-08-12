#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int> nums = {0 ,0 , 0 , 3 , 12};
    int zero_index = -1;
    

    for(int i=0; i<nums.size(); i++){
        if(nums[i]==0){
            if(zero_index == -1) {
                zero_index = i;
            }
        }
       else {
            if(zero_index != -1) {
                swap(nums[i], nums[zero_index]);
                zero_index++; // move to next zero
            }
        }
        // if(nums[i]==0 && zero_index == -1){
        //     zero_index = i;
        //     continue ;
        // }
        // if(nums[i] == 0 && nums[zero_index] == 0){
        //     if( i < zero_index){
        //         zero_index = i ;
        //     }
        // }
        // if (nums[i] != 0 && zero_index < i && zero_index!=-1){
        //     swap(nums[i] , nums[zero_index]);
        //     zero_index = i ;
        // }

        
    }

     for(int i=0 ; i<nums.size();i++){
        cout<<nums[i]<<" ";
     }
    return 0;
}