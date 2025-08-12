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

int LarSumRow(int arr[][4] , int row ,int column){
    int max_sum = 0;
    int row_number =-1;
    for(int i=0; i<row; i++){
        int sum =0;
        for(int j=0; j<column; j++){
            sum+=arr[i][j];
        }
        if(sum > max_sum){
            row_number = i;
            max_sum = sum;
        }

    }
    cout<<"Largest sum of an row is "<<max_sum<<endl;
    return row_number;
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
int s = LarSumRow(arr , 3 , 4);
cout<<"Largest sum of an row is at index "<<s<<endl;
    return 0;
}