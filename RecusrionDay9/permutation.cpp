#include<iostream>
#include<vector>
using namespace std;

void solve(vector<vector<int>> &ans , vector<int> nums , int index){
  
    if(index >= nums.size()){
      ans.push_back(nums);
        return;
    }

     for(int i=index; i<nums.size(); i++){
          swap(nums[index], nums[i]);
          solve(ans , nums, index+1);
       // backtrack krna pdhega mtlbh ki abc ko abc krna pdhega tabhi i (b) ko show krega tabhi swap hoga 
          swap(nums[index], nums[i]);
    }

}



vector<vector<int>> permuataion(vector<int> &nums)
{
    vector<vector<int>> ans;
    int index =0;
    solve(ans , nums , index);
    return ans;
}


int main(){

vector<int> digit ={1,2,3};

// cout<<digit[0];
 
vector<vector<int>>  output =  permuataion(digit);
cout<<" {";
for(int i=0; i<output.size(); i++)
{
    cout<<" ,";
    cout<<" {";
    for(int j=0; j<output[i].size(); j++)
{
     cout<<output[i][j]<<" ";
    
}
 cout<<"}";
cout<<" ";
}
cout<<"}";
    return 0;
}