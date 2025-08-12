#include<iostream>
using namespace std;
bool isPresent(int arr[][4] , int target , int row , int column){
   for(int i=0; i<row; i++ ){
    for(int j=0; j<column; j++)
    {
       if(arr[i][j]==target){
        return 1;
       }
       else{
        return 0;
       }
    }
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

cout<<"Enter the element to be search "<<endl;
int target;
cin>>target;

if(isPresent(arr , target , 3 , 4)){
    cout<<"Element found"<<endl;
}
else
{
    cout<<"Element not  found"<<endl;
}
    return 0;
}