#include<iostream>
#include<queue>
#include<vector>
using namespace std;

vector<int> copy_heap(priority_queue<int> max_heap) {
    vector<int> a;
    while (!max_heap.empty()) {
        a.push_back(max_heap.top());
        max_heap.pop();
    }  
  
    return a ;
}

vector<int> merge_two_vector(vector<int>a , vector<int> b){
    vector<int> c;

    for(int i=0; i<a.size() ; i++){
        c.push_back(a[i]);
    }
    for(int i=0; i<b.size() ; i++){
        c.push_back(b[i]);
    }
    return c;
}
void heapify(vector<int> & arr, int i, int size){
  int largest = i;
  int left = 2 * i + 1;
  int right = 2 * i + 2;

  if(left <= size && arr[left] > arr[largest]){
    largest = left;
  }
  if(right <= size && arr[right] > arr[largest]){
    largest = right;
  }

  if(largest != i){
    swap(arr[i], arr[largest]);
    heapify(arr, largest, size);
  }
}

int main(){

priority_queue<int> max_heap1;
max_heap1.push(10);
max_heap1.push(5);
max_heap1.push(6);
max_heap1.push(2);
priority_queue<int> max_heap2;
max_heap2.push(12);
max_heap2.push(7);
max_heap2.push(9);


// vector<int> a = copy_heap(max_heap1);
// vector<int> b = copy_heap(max_heap2);

vector<int > a, b ;
a.push_back(10);
a.push_back(5);
a.push_back(6);
a.push_back(2);
b.push_back(12);
b.push_back(7);
b.push_back(9);

vector<int> c = merge_two_vector(a , b ); 


for(int  i=0; i<c.size(); i++){
  cout<<c[i]<<" ";
}
cout<<endl;
int size= c.size(); 
for(int i  = size/2-1  ;  i >= 0; i--){
   heapify(c , i , c.size());
}
for(int  i=0; i<c.size(); i++){
  cout<<c[i]<<" ";
}
  
// priority_queue<int> mergedheap;

// for(int i=0; i<c.size(); i++){
//   mergedheap.push(c[i]);
// }

//  while(!mergedheap.empty()){
//     cout<<mergedheap.top()<<" ";
//     mergedheap.pop();
//  }



    return 0;
}