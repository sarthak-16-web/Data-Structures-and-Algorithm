#include<iostream>
#include<vector>
using namespace std;
int main(){
     vector<int> nums = {1,2,3,4,5,6,7};
           vector<int>news = {0,0,0,0,0,0,0} ;
           int k = 2 ;
           int n = nums.size();
           for(int i=0; i<nums.size(); i++){
            int ans = ( i+ k) % n;
            news[ans] = nums[i];
           }
           for(int i=0; i<news.size(); i++){
            cout<<news[i]<< " ";
           }
           
               

    return 0;

}