#include<iostream>
using namespace std;
 
 void selection_sort(int arr[] , int size){
   for(int i=0; i<size; i++){
      int minIndex = i;
      for(int j=0; j<size; j++){
        if(arr[j] > arr[minIndex]){
            minIndex = j;
        }
        swap(arr[i], arr[minIndex]);
      }
   }

}
 void sorrted_array(int arr[] , int size){
    for(int i=0; i<size; i++){
        cout<<arr[i] << " ";
    }

 }

int main(){
int arr[5] ={23,45,1,6,3};
selection_sort(arr , 5);
 sorrted_array(arr , 5);

    return  0;
}