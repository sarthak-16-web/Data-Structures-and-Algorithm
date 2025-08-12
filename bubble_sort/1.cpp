#include<iostream>
using namespace std;
 
void Bubblesort(int arr[] , int n){
    // optimised method
//    for(int i=0; i<n; i++){

    for(int j = 0; j<n; j++){

        if(arr[j] > arr[j+1]){

            swap(arr[j],arr[j+1]);
        }
    }
   }
// }
void Sorted(int arr[] , int n){
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
 }
int main(){
int arr[5]={12,4,5,89,11};
Bubblesort( arr , 5);
Sorted(arr,5);
    return 0;
}