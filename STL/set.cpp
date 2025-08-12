//  set : unique element is stored sarey elemnts unique honey chaiye elemnts in the sorted manner
#include<iostream>
#include<set>
using namespace std;
int main(){
set<int> s; // big o of log n
s.insert(5);
s.insert(5);
s.insert(5);
s.insert(1);
s.insert(2);

for(auto  i:s){
    cout<<i<<" ";
}
cout<<endl;
s.erase(s.begin());

for(auto  i:s){
    cout<<i<<" ";
}
cout<<endl;

set<int>:: iterator it = s.begin();
it++;
s.erase(it);
for(auto  i:s){
    cout<<i<<" ";
}
cout<<endl;

s.insert(5);
cout<<s.count(5)<<endl;

set<int>:: iterator itr = s.find(5);

cout<<itr<<endl;
    return 0;

    // 0 of log(n) insert find erase count 
    // size end begin id 0(1)
}