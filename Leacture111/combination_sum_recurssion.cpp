#include<iostream>
#include<vector>
#include<climits>
using namespace std;

int count_the_ways(vector<int>number ,int sum){
    int n = number.size();
    if(sum==0){
          return 1;
    }
    if(sum<0){
        return 0;
    }
   int ans = 0;
    for(int i=0; i<n; i++){
       ans +=  count_the_ways(number , sum-number[i]);   
    }
    return  ans;
}
int main(){
    vector<int>number = {1 , 2 ,8 };
  
    int sum = 5 ;
    int ans = count_the_ways(number  ,sum);
    cout<<ans;
    return 0 ;
}