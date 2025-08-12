#include<iostream>
using namespace std;
void Bubblesort(int arr[] ,  int n ){
   for(int i=0; i<n; i++){
    
    for(int j=i+1; j<n; j++){
        if(arr[j]<arr[i])
        {
            swap(arr[j],arr[i]);
    
        }
    }

   }

}

void SortedArray(int arr[] , int n){
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
}
int main(){
 int arr[6]={12,4,5,64,1,3};
 Bubblesort(arr , 6);
 SortedArray(arr , 6);


return 0;
}