#include<iostream>
#include<vector>
using namespace std ;
int main(){
    vector<int>nums = {2 , 1  ,3,4 };
     int length = nums.size();
           int x = 3 ;
        int invserion = 0;
        for(int i=1; i<nums.size(); i++){
            if(nums[i-1] > nums[i]){
                invserion ++ ;
            }
        }
        if(nums[length-1] > nums[0]){
            invserion ++;
        }
       if(invserion == 1){
        cout<<"true";
       }
       else {
        cout<<"false";
       }
 
    return 0;
}