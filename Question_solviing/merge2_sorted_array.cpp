#include<iostream>
#include<vector>
using namespace std;

void merge(int arr1[] , int n , int arr2[] , int m , int arr3[]){
    int s =0; 
    int j =0;
    int k = 0;
    while(s<n && j<m){
    if(arr1[s] < arr2[j]){
        arr3[k] = arr1[s];
        k++;
        s++;
    }
    else{
        arr3[k] = arr2[j];
        k++;
        j++;
    }
    }

    while(s<n){
        arr3[k] = arr1[s];
        k++;
        s++;
    }

    while(j<m){
        arr3[k] = arr2[j];
        k++;
        j++;
    }
}


print(int arr3[] , int n){
    cout<<"Merged sorted array: ";
    for(int i=0; i<n;  i++){
        cout<<arr3[i]<< " ";
    }
    cout<<endl;
}
int main(){
int arr1[5] = {1,3,5,7,9};
int arr2[3] = {2,4,6};

int arr3[8] ={0};

 merge(arr1 , 5 , arr2 , 3 , arr3);
 print(arr3 , 8);

    return 0;
}