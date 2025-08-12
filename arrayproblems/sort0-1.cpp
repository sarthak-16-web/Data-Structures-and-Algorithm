#include<bits/stdc++.h>
using namespace std;
void sort01(int arr[],int size){
    int left=0;
    int right = size-1;
    while(left<right)
    {
        while(arr[left]==0 && left<right)
        {
           left++;  
        }
        while(arr[right]==1 && left<right)
        {
                 right--;
            }
            if(left<right){
                swap(arr[left],arr[right]);
                    left++;
                    right--;
               
            }
    }
     for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl; // New line for better readability

    
}

int main(){
int arr[8]={1,0,1,0,0,1,0,1};
 sort01(arr,8);
//  printArr(arr,8)

    return 0; 
}