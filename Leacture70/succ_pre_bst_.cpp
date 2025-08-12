#include<iostream>
#include<vector>
using namespace std;;

int main(){

vector<int> v;
v.push_back(15);
v.push_back(2);
v.push_back(173);
v.push_back(113);
v.push_back(132);
v.push_back(45);
v.push_back(50);
int k = 3;

for(int i=0; i<v.size(); i++){
  if(i == k-1){
    cout<<"The element at k position "<<v[i]<<endl;
    cout<<"The successor at k position "<<v[i+1]<<endl;
    cout<<"The presecessor at k position "<<v[i-1]<<endl;
  }
}


  return 0;
}