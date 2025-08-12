#include<iostream>
#include<queue>
using namespace std ;


void max_heap(int arr[] , int k , int size){
  
  priority_queue<int , vector<int > , greater<int>> mh;
  for(int i=0; i<k; i++){
    mh.push(arr[i]);
  }

  for(int i=k; i<size; i++){

   if(mh.top() < arr[i]){
      mh.pop();
      mh.push(arr[i]);
   }
  
  }

cout<<"THe "<<k<<" th largest element is : "<<mh.top()<<endl;


}
int main(){
int arr[6] = {7 , 10  , 4  , 3 , 20 , 15};
int k = 5;
max_heap(arr , k  , 6 );



}