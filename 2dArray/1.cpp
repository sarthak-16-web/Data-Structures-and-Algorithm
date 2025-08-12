#include<iostream>
using namespace std;

int main(){
   int arr [3][4];
   int arr [3][4] ={1,2,3,4,5,6,7,8,9,10,11,12};
   int arr [3][4]={{1,11,111,1111},{2,22,222,2222},{3,33,333,3333}};
cout<<"ENter your matrix"<<endl;

// rows k wise input k liye
for(int i=0; i<3; i++ ){
    for(int j=0; j<4; j++)
    {
        cin>>arr[i][j];
    }
}
// rows k liye
for(int i=0; i<4; i++ ){
    for(int j=0; j<3; j++)
    {
        cin>>arr[i][j];
    }
}

//print
for(int i=0; i<3; i++ ){
    for(int j=0; j<4; j++)
    {
        cout<<arr[j][i]<<" ";
    }
    cout<<endl;
}
    return 0;
}