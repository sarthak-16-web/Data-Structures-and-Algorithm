// IMP Question 

#include<iostream>
using namespace std;
int search(int arr[][4], int r , int c , int target){
    int row = r;
    int column = c;

    int rowIndex =0;
    int colIndex =column-1;

    while(rowIndex < row  && colIndex >=0 ){
        int element = arr[rowIndex][colIndex];
        if(element==target){
            return 1;
        }
        if(element<target){
            rowIndex++;
        }
        else{
            colIndex--;
        }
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