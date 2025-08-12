#include<iostream>
using namespace std;

int main(){
int numbr_of_edges ;
cout<<"Enter the nuber of edges"<<endl;
cin>>numbr_of_edges;

int numbr_of_nodes ;
cout<<"Enter the nuber of nodes"<<endl;
cin>>numbr_of_nodes;

int arr[3][3] ;

for(int i=0; i<numbr_of_nodes; i++){
    for(int j=0; j<numbr_of_nodes; j++)
    {
        cout<<"Tell whether there is an edge between "<<i<<" and "<<j<<" : ";
        cin>>arr[i][j];
    }
    cout<<endl;
}

for(int i=0; i<numbr_of_nodes; i++){
    for(int j=0; j<numbr_of_nodes; j++)
    {
        cout<<arr[i][j]<<" ";
    }
    cout<<endl; 
}


    return 0;
}