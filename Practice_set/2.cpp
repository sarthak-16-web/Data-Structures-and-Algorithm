#include<iostream>
using namespace std;
  void bubble_sort(int arr[] , int size){
     for(int i=0; i<size; i++){
        for(int j=i+1; j<size-1; j++){
            if(arr[j] < arr[i])
            {
            swap(arr[j] , arr[i]);
            }
        }
     }
  }
  void sorrted_array(int arr[] , int size){
  for(int i=0; i<size; i++){
    cout<<arr[i]<<" ";
  }

  }

int main(){
  int arr[4]={12,4,6,90};
   
   bubble_sort(arr , 4);

  sorrted_array(arr , 4);

    return 0;
}