//  map: (key is unique)  || same key 2 value ko point nhi kregi......  sorted order

// map  complexity : oreder map 0 of log(n)
// map  complexity : unoreder map 0 of log(1)
#include<iostream>
#include<map>
using namespace std;

int main(){
  map<int,string> m;


m[1] ="sarthak";
m[0] ="kasst";
m[3] ="sher";

m.insert({5,"bheem "});

cout<<"Before erase"<<endl;
for(auto i : m){
    // sorted order mei h ayega
    cout<<i.first<<i.second<<" ";
}
cout<<endl;

// cout<<m.count(5)<<endl;
// cout<<m.count(-5);

m.erase(0);
cout<<"After erase"<<endl;
for(auto i : m){
    // sorted order mei h ayega
    cout<<i.first<<i.second<<" ";
}
cout<<endl;
    return 0;
}