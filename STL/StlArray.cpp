#include<iostream>
#include<array>
using namespace std;
int main(){

 array<int , 4 > a = {1,2,3,4};

 int size = a.size(); 
for(int i=0; i<size; i++)
{
    cout<<a[i]<<" ";
}
cout<<endl;
cout<<"THe second element is"<<a.at(2)<<endl;
cout<<"Emptyy or not " <<a.empty()<<endl;
 cout<<"The first element is "<<a.front()<<endl; // time complexit O(1);
 cout<<"The last element is "<<a.back()<<endl;
    return 0;
}