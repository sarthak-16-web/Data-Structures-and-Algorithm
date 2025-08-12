#include<iostream>
#include<vector>
using namespace std;
int o1kanpsack_problem(vector<int>weight , vector<int>value , int n , int capacity){
    if(n == 0){
        if(weight[n]<= capacity){
            return value[n];
        }
        else {
            return 0;
        }
    }
   int include = 0;
    if(weight[n]<= capacity){
      include = value[n]  + o1kanpsack_problem(weight , value , n-1,(capacity-weight[n])) ;
    }
    int exclude = 0;
    exclude = 0 + o1kanpsack_problem(weight , value , n-1,capacity);

    return max(include , exclude);
}

int main(){
    int maxweight = 5 ;
    vector<int>weight = {1 , 2 , 4,5};
    vector<int>value = {5 , 4 , 8,6};
    int n = weight.size();  

  int ans =  o1kanpsack_problem(weight , value , n-1, maxweight);
  cout<<ans;
    return 0;
}