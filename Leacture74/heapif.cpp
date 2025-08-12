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
    if(right< size && arr[i]< arr[right])
    {
        swap(arr[i] , arr[right]);
        i = right ;
    }
    else {
        return ;
    }
  }
  cout<<endl;
}
};
void heapify (int arr[] , int size , int index ){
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
 swap(arr[largest] ,  arr[index]);
   heapify(arr , size , largest); 
}

else {
  return ;
}
  
}

int main(){
heap h;
// h.insert(10);
// h.insert(5);
// h.insert(6);
// h.insert(2);
// h.insert(12);
// h.insert(9);
// h.insert(7);

h.insert(53);
h.insert(55);
h.insert(50);
h.insert(52);
h.insert(54);

h.print();

int arr[6] = {-1 , 53, 55 , 50 , 52 , 54};
int size = 5;
// int arr[8]  {-1 , 12,10,9,2,5,6,7};
// int size = 7 ;
for(int i = size/2; i>0; i--)
{
    heapify(arr,size , i);
}
cout<<"Printing thte araay nw <<"<<endl;
for(int i=1; i<=size; i++){
  cout<<arr[i]<< " ";
}
  cout<<endl ;
    return 0;
}