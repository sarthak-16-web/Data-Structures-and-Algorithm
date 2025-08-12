#include<iostream>
using namespace std;

class heap {
   public :
   int arr[100]; 
   int size ;

  heap (){
    arr[0] = 0;
    size = 0;
 }

  void insert( int n ){
    size = size + 1 ;
    int index = size ;
    arr[index ] = n;

    while ( index > 1 ){ 
    int parent = index / 2 ;
      if(arr[index] > arr[parent]){
        swap(arr[index ] , arr[parent]);
        index = parent;
      }
      else {
        return ;
      }
    }

  }
 void print ()
 {  for(int i=1; i<=size; i++){
    cout<<arr[i]<< " ";
    }
    cout<<endl;
 }

// void deleteheap( ){
//   arr[1] = arr[size];
//   size -- ;
  
//   int i = 1 ;
//   while(  i < size){
//     int left = 2 * i ;
//     int right = 2 * i + 1;

//     if(left < size && arr[i] < arr[left]){
//         swap(arr[i] , arr[left]);
//         i = left ;
//     }
//     if(right< size && arr[i]< arr[right])
//     {
//         swap(arr[i] , arr[right]);
//         i = right ;
//     }
//     else {
//         return ;
//     }
//   }
//   cout<<endl;
// }

void deleteheap() {
    if (size == 0) {
        cout << "Heap is empty" << endl;
        return;
    }

    arr[1] = arr[size];
    size--;

    int i = 1;
    while (2 * i <= size) {
        int left = 2 * i;
        int right = 2 * i + 1;
        int largest = i;

        if (left <= size && arr[left] > arr[largest]) {
            largest = left;
        }
        if (right <= size && arr[right] > arr[largest]) {
            largest = right;
        }

        if (largest != i) {
            swap(arr[i], arr[largest]);
            i = largest;
        } else {
            break;
        }
    }
}

};
void heapify (int  arr[] , int size , int index ){
int largest = index ;
int left = 2 * index ;
int right = 2 * index + 1 ;

if(left <= size && arr[largest]  < arr[left]){
  
  largest = left ;
}
if( right <= size && arr[largest] < arr[right]){
 
  largest = right;
}

if(largest != index){
  swap(arr[largest] , arr[index]);
   heapify(arr , size , largest); 
}

else {
    
  return ;
}
  
}

void heapsort(int *arr ,int n)
{
   int size  = n ;
   while(size > 1 ){
  
    swap(arr[size] , arr[1]);
    size -- ;

    heapify(arr , size , 1 );

   }
}

int main(){
heap h;
h.insert(55);
h.insert(54);
h.insert(53);
h.insert(50);
h.insert(52);


int arr[6] = {-1 , 54 , 53 , 55 , 52 , 50};
int size = 5;
for(int i = size/2; i>0; i--)
{
    heapify(arr,size , i);
}

cout<<"creation of max heap  <<"<<endl;
for(int i=1; i<=size; i++){
  cout<<arr[i]<< " ";
}
heapsort(arr , size);
cout<<endl;

cout<<"Sorting the heap "<<endl;
for(int i=1; i<=size; i++){
  cout<<arr[i]<< " ";
}
  cout<<endl ;
    return 0;
}