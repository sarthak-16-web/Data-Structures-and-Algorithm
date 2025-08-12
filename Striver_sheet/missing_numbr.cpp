#include<iostream>
#include<vector>
using namespace std ;
int main(){
 vector<int> nums = { 9,6,4,2,3,5,7,0,1};
  int size = nums.size();

        int number = -1 ;
        
        for(int i = 0;  i<=size ; i++){
            int ans = -1;
             for(int j=0; j<nums.size(); j++){
                if( i == nums[j]){
                    ans = 0;
                    
                }
             }
             if(ans == -1){
                number = i;
             }
        }
        
        cout<<number;


    return 0;

}