#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int >nums = { 0,0,1,1,1,2,2,3,3,4 };
    
         int current   = 1;
         int uniquelement   = nums[0] ;
         vector<int>unique ;
        unique.push_back(uniquelement);
         for(int i=1; i<nums.size(); i++){
            if( uniquelement != nums[i]){
                uniquelement = nums[i];
                unique.push_back(nums[i]);
            }
         }
         for(int i=0; i<unique.size(); i++){
            nums[i] = unique[i];
         }
         for(int i=0; i<nums.size(); i++){
            cout<<nums[i]<<" ";
         }
         cout<<endl;
         int ans = unique.size();
         cout<< ans ;
    

    return 0;
}