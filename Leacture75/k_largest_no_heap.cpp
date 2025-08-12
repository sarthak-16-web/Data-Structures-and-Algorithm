#include<iostream>
#include<queue>
using namespace std;

int k_max_element(int arr[] , int size , int k ){
 priority_queue<int , vector<int> , greater<int>> minheap ;

 for(int i=0; i<k; i++){
    minheap.push(arr[i]);
 }

 for(int i=k; i<=size; i++){
    if(arr[i] > minheap.top()){
           minheap.pop();
           minheap.push(arr[i]);
    }
 }
   int ans =minheap.top();
   return ans ;
}

int main(){


int arr[5] = {7 , 10 , 4 , 20 , 15};
int size = 4;
int k = 1 ; 
int ans = k_max_element(arr, size , k );


cout<< " The " << k  << " largest element is " << ans <<endl;



    return 0;
}