#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;

int main(){

vector<int> v;
v.push_back(12);
v.push_back(1);
v.push_back(32);
v.push_back(42);
v.push_back(2);

sort(v.begin() , v.end());
cout<<binary_search(v.begin() , v.end() ,42)<<endl;
cout<<binary_search(v.begin() , v.end() ,142)<<endl;
// cout<<binary_search(v.begin() , v.end() ,2);

cout<<"lower bound"<<lower_bound(v.begin(),v.end(),32)-v.begin()<<endl;
// cout<<"lower bound"<<lower_bound(v.begin(),v.end(),6)-v.begin()<<endl;

int a = 12;
int b = 13;

cout<<max(a,b)<<endl;
cout<<min(a,b)<<endl;

swap(a,b);
cout<<a<<endl;
cout<<b<<endl;
    return 0;
}