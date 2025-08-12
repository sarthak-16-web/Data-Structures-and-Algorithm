#include<iostream>
#include<limits.h>
using namespace std;

void printarray(int arr[], int size){
for(int i=0; i<size; i++){
    cout<<arr[i]<< " ";
}
cout<<endl;
}

void reversearray(int arr[],int size){
    int start = 0;
    int end = size-1;

    while(start<=end){
        swap(arr[start],arr[end]);
        start++;
        end--;
    }
}
int main()
{

 int arr[10]={1,2,3,4,5,6};
 int arr2[10]={7,8,9,10,11,12,13};

 reversearray(arr,6);
 reversearray(arr2,7);


printarray(arr,6);
 printarray(arr2,7);



    return 0;
}