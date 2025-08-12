#include<iostream>
using namespace std;

void PrintSum(int arr[][4], int row , int column){
    for(int i=0; i<row; i++){
        int sum=0;
        for(int j=0; j<column; j++){
            sum+= arr[i][j];
        }
        cout<<sum<<endl;
    }
}
int main(){
   int arr [3][4];
cout<<"ENter your matrix"<<endl;

// rows k wise input k liye
for(int i=0; i<3; i++ ){
    for(int j=0; j<4; j++)
    {
        cin>>arr[i][j];
    }
}
//print
for(int i=0; i<3; i++ ){
    for(int j=0; j<4; j++)
    {
        cout<<arr[i][j]<<" ";
    }
    cout<<endl;
}

PrintSum(arr , 3 , 4);
    return 0;
}