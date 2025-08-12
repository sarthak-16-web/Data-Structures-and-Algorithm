#include<iostream>
#include<list>
using namespace std;

// double linklist : 2 pointer front and back :: No direct access
// time complexity for back front etc is 0(1) 
int main(){
list<int> l;
list <int > n(5,100);
for(int i:n){
    cout<<i<<" ";
}
cout<<endl;
  
l.push_back(1);
l.push_front(2);

for(int i:l){
    cout<<i<<" ";
}
cout<<endl;
  

//   erase ki o(n)

l.erase(l.begin());
cout<<"After erase"<<endl;
for(int i:l){
    cout<<i<<" ";
}
cout<<endl;

    return 0;
}