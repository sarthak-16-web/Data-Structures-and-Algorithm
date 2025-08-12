#include<iostream>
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

  
 void deleteheap(){
    if(size == 0){
        cout<<"Nothing to delete"<<endl;
    }
  
//  step 1
   arr[1] = arr[size];
//    step 2
   size -- ;
//    step 3 
int i = 1 ;
while(i < size){
    int leftside = 2*i;
    int rightside = 2*i + 1 ;
    if( leftside < size  && arr[i] < arr[leftside]){
        swap(arr[i] , arr[leftside]);
        i = leftside ;
    }
    if(rightside < size  && arr[i] < arr[rightside]){
        swap(arr[i]  , arr[rightside]);
        i = rightside ;
    }
    else {
        return ;
    }
}

 }  

};



int main(){
heap n1;
n1.insert(50);
n1.insert(55);
n1.insert(53);
n1.insert(52);
n1.insert(54);

n1.print();
cout<<"After deleting the root node "<<endl;
n1.deleteheap();
n1.print();
cout<<"After deleting the root node "<<endl;
n1.deleteheap();
n1.print();

    return 0;
}