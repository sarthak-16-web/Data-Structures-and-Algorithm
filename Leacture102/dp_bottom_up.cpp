#include<iostream>
#include<vector>
using namespace std;

int main(){
int n = 6 ;
vector<int>storage(n+1);
storage[0] = 0; 
storage[1] = 1; 

for(int i=2; i<storage.size(); i++){
    storage[i] = storage[i-1] + storage[i-2]; 
}

cout<<"The fiffonacii is "<<storage[6];

    return 0;
}