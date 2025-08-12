#include<iostream>
using namespace std;

void SelectionSort(int arr[] , int n ){
   for(int i=0; i<n; i++){
      int minIndex = i;
      for(int j =i+1; j<n; j++){
        if(arr[minIndex]>arr[j])
        {
            minIndex = j;
        }
      }
      swap(arr[minIndex] , arr[i]);
   }
}
void Sorted(int arr[] , int n ){
 for(int i=0; i<n; i++){
    cout<<arr[i]<<" ";
 }
}

int main(){
int arr[5]={12,4,5,89,11};
SelectionSort( arr , 5);
Sorted(arr,5);

    return 0;
}