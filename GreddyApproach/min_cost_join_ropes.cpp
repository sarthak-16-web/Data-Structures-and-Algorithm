#include<iostream>
#include<vector>
#include<queue>
using namespace std;

void min_cost(int n ,  vector<int>cost_lenght){
    priority_queue<int, vector<int>, greater<int>> minHeap;
    for(int i=0; i<cost_lenght.size(); i++){
        minHeap.push(cost_lenght[i]);
    }
    int ans = 0;
    while(minHeap.size() > 1){
        int m = minHeap.top();
       
        minHeap.pop();
        int x = minHeap.top();
      
        minHeap.pop();
           ans += m+x;
         int ans1 = m + x ;
        
       minHeap.push(ans1);
    }
    cout<<ans;
}
int main(){
    int n = 4 ;
    vector<int>cost_lenght = {4 ,3 , 2 , 6};

    min_cost(n , cost_lenght);
    return 0;
}