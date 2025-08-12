#include<iostream>
#include<vector>
using namespace std;

int no_of_rearrangement(vector<int>number , int n ){
    
    if(n==1){
        return 0;
    }
    if(n==2){
        return 1;
    }
  
    return (n-1) * ( no_of_rearrangement(number , n-2) + no_of_rearrangement(number , n-1));
}
int main(){
 vector<int>number ={ 1 , 2, 34, 3 };
  int n = number.size();
 int ans = no_of_rearrangement(number , n );
 cout<<ans;
}