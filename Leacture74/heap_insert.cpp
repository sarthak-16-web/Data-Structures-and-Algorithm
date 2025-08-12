#include<iostream>
#include<algorithm>
using namespace std;

class heap {
 public:
 int arr[100];
 int size ;

 heap () {
    arr[0] = 0 ;
    size = 0 ; 
 }

   void insert(int n ){
    size = size + 1;
   int index = size;
   arr[index] = n ;

   while( index > 1 ){
    int parent = index / 2 ;
  if(arr[index] > arr[parent]){
    swap(arr[index] , arr[parent]);
    index = parent ;
  }
  else {
    return ;
  }

   }
 
  }
  
  void print (){
    for(int i=1; i<=size ; i++ ){
        cout<<arr[i]<< " ";
    }
    cout<<endl;
}

  void deleteheap( ){
  arr[1] = arr[size];
  size -- ;

  int i = 1 ;
  while( i < size){
    int left = 2 * i ;
    int right = 2 * i + 1;

    if(left < size && arr[i] < arr[left]){
        swap(arr[i] , arr[left]);
        i = left ;
    }
    if(right< size && arr[i]< arr[left])
    {
        swap(arr[i] , arr[left]);
        i = right ;
    }
    else {
        return ;
    }
  }
 

  }
};

void heapify(int arr[], int i, int size){
  int largest = i;
  int left = 2 * i;
  int right = 2 * i + 1;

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
heap n1;
n1.insert(50);
n1.insert(55);
n1.insert(53);
n1.insert(52);
n1.insert(54);

n1.print();

int arr[8] = {-1 , 10,5,6,2,12,7,9};
int size = 7;
for(int i=size/2; i>=1; i-- ){
  heapify(arr , i , 7);
}
for(int i=1; i<=7; i++ ){
  cout<<arr[i]<<" ";
}

// n1.deleteheap();
// n1.deleteheap();
// n1.print();
    return 0;
}