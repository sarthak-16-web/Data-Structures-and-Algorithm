#include<iostream>
using namespace std;

int add(int *arr , int n){
    int sum =0;
    for(int i=0; i<n; i++){
        sum +=arr[i];
    }
    return sum ;
}

int main(){
 int i;
 cin>>i;
 // new int[i] = value will be stored in heap memory at run time 
 int *arr = new int[i];

 for(int a=0; a<i; a++){
    cin>>arr[a];
 }


int sum = add(arr , i);

cout<<"The sum is : "<<sum<<endl;
    return 0;
}