#include<iostream>
#include<queue>
using namespace std;

int k_smallest_heap(int arr[] , int size , int k){
    priority_queue <int> pq;

for(int i=0; i<=k-1; i++){
    pq.push(arr[i]);
}

for(int i=k; i<size; i++){
    if(arr[i] < pq.top()){
        pq.pop();
        pq.push(arr[i]);
    }
}

 return pq.top();
}

int main(){

int arr[5] = {7 , 10 , 4 , 20 , 12};
int k =2;


int ans = k_smallest_heap(arr , 5 , k );
cout<<"The "<<k<<" smallest element is : "<<ans;


    return 0;
}