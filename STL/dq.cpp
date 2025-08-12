#include<iostream>
#include<deque>
using namespace std;

int main(){
deque <int> d;

d.push_back(1);
d.push_front(2);

for(int i:d){
    cout<<i<< " ";
}
cout<<endl;

// d.pop_back();
for(int i:d){
    cout<<i<< " ";
}
cout<<endl;
// d.pop_front();

cout<<"First element is "<<d.at(1)<<endl;


cout<<"front"<<d.front ()<<endl;
cout<<"back"<<d.back ()<<endl;

// empty or not
cout<<d.empty()<<endl;
d.push_back(12);
d.push_back(13);
d.push_back(14);

cout<<"Before erasse"<<d.size()<<endl;

d.erase(d.begin(), d.begin()+1);

cout<<"Asfter erasse"<<d.size()<<endl;

for(int i:d){
    cout<<i<<" ";
}
    return 0;
}