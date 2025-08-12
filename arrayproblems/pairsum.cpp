#include<iostream>
#include<bits/stdc++.h>
using namespace std;
void  printArr(int arr[] , int size )
{
    for(int i=0; i<size ; i++){
        cout<<arr[i]<<" ";
    }
}

void pairsum(int arr[],int size, int key){
    int ans;
    for(int i=0; i<size ; i++){
        for(int j=i+1; j<size; j++){
            if(arr[i]+arr[j]==key){
              
                cout<<arr[i]<<" "<<arr[j]<<endl;
            }
            
        }
    }
    cout<<endl;
}
int main(){

int arr[8]={1,2,3,4,5,6,7,9};
int key;
cout<<"Enter the sum of you want"<<endl;
cin>>key;


pairsum(arr,8,key);
printArr(arr,8);


    return 0;
}