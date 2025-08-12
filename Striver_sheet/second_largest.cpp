#include<iostream>
#include<vector>

using namespace std;
int main(){
    vector<int> nums = { 8 , 8 , 8 , 8 , 8 };
   
    int largest = nums[0];
    int secondLargest =  0;         
    for(int i=1; i<nums.size(); i++){
        if(nums[i]>largest){
            secondLargest = largest ;
            largest = nums[i];
        }
        else if(largest > nums[i]){
            secondLargest = max(secondLargest , nums[i]);
        }
    }
     if(secondLargest == 0){
        cout<<" -1" ;
     }
     else {
        cout<<secondLargest ;
     }
     
    return 0;
}