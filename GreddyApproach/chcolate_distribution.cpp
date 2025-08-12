#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>
using namespace std;
void min_diff(vector<int>choclate , int m , int n){
  if(m > n){
    return ;
  }
  int mini = INT_MAX;
  int last_index = m-1;
  sort(choclate.begin(), choclate.end());
  for(int i=0; i<n; i++){
    if(last_index == n){
        cout<<mini;
        return ;
    }
    int ans = choclate[last_index] - choclate[i];
   mini = min(mini , ans);
   last_index = last_index + 1;
  }
  
}
int main(){
    vector<int> choclate = {1 , 3 ,4 , 9 , 56 , 7 , 9 , 12 };
    int m_students = 3 ;
    int n_choclates = choclate.size();

    min_diff(choclate , m_students , n_choclates );
    return 0;
}