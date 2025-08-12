#include<iostream>
using namespace std;
 void move_zero(int arr[] , int size){
    int s =0;
    for(int j=0; j<size; j++){
        if(arr[j] != 0){
            swap(arr[j] , arr[s]);
            s++;
        }
    }
 }
 void print(int arr[] , int size){
    for(int i=0; i<size; i++){
        cout<<arr[i]<<" ";

    }
    cout<<endl;
 }
int main(){
int arr[7]={1,0,4,3,0,0,3};
int size = 7;
move_zero(arr , size);
print(arr ,  size);

return 0;
}