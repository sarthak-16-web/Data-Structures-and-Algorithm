#include<iostream>
#include<limits.h>
using namespace std;


int getmin(int arr[],int n){
     int mini = INT_MAX;
    for(int i=0; i<n; i++){
        // if(arr[i]<min){
        //     min=arr[i];
        // }

        mini=min(mini,arr[i])
    }
    cout<< mini<<endl;
}

int getmax(int arr[] , int n){
    int max= INT_MIN;
    for(int i=0; i<n; i++){
        if(arr[i]>max){
            max=arr[i];
        }
    }
    cout<< max<<endl;
}
int main(){
  int size;
  cin>>size;

  int arr[100];

  for(int i=0 ; i<size; i++){
    cin>>arr[i];
  }

getmax(arr,size);
getmin(arr,size);

    return 0;
}