#include<iostream>
using namespace std;

void SortedArray(int arr[] , int n){
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" "; 
    }
}
void SelectionSort(int arr[] , int n){
    int minIndex = 0;

    for(int i=0; i<n-1; i++){
      minIndex = i;
      for(int j=i+1; j<n; j++){
        if(arr[minIndex] < arr[j]){
            minIndex = j;
        }
       
      }
       swap(arr[minIndex] , arr[i]);
    }
}
int main(){
int arr[5]={2,7,10,3,1};

SelectionSort(arr , 5);
SortedArray(arr , 5 );

    return 0;
}