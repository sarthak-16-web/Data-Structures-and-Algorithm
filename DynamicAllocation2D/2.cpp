#include<iostream>
using namespace std;

int main(){

 int rows;
 int columns;

 cin>>rows;
 cin>>columns;

// creation of 2D Array 
 int **arr = new int*[rows];
 for(int i=0; i<rows; i++){
    arr[i] = new int[columns];
 }

// takin input for rows and columns 

for(int i=0; i<rows; i++){
    for(int j=0; j<columns; j++){
        cin>>arr[i][j];
        
    }
}
cout<<endl;
// taking otput for the matrix

for(int i=0; i<rows; i++){
    for(int j=0; j<columns; j++){
        cout<<arr[i][j]<<" ";
    }
    cout<<endl;
}

// relesing of heap memory 

for(int i=0; i<rows; i++){
    delete [] arr[i];
}

delete []arr;


    return 0;
}