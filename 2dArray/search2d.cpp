#include<iostream>
using namespace std;
int search(int arr[][4], int r , int c , int target){
    int s = 0;
    int e = r*c -1;
    int mid = (s+e) / 2;
    while(s<=e){
      int element = arr[mid/c][mid%c];
        if(element==target){
            return 1;
        }
        else if (element<target){
            s = mid+1;
        }
        else{
            e =mid-1;
        }
        mid = (s+e) / 2;
    }
    return 0;
  }
int main(){
 int arr[3][4];
    cout << "Enter your matrix:" << endl;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            cin >> arr[i][j];
        }
    }

    cout << "Matrix:" << endl;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
    int target;
    cout<<"Enter the value you want to search "<<endl;
    cin>>target;
   int a =  search(arr , 3 , 4 , target);
  if(a==1){
    cout<<"Elemnt is founded"<<endl;
  }
  else{
    cout<<"Element not found"<<endl;
  }
    return 0;
}