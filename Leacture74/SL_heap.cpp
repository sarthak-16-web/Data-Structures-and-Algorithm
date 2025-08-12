#include<iostream>
#include<queue>
using namespace std ;
int main(){
priority_queue<int> maxheap ;

maxheap.push(3);
maxheap.push(6);
maxheap.push(2);
maxheap.push(34);
maxheap.push(45);


cout<<maxheap.top();
maxheap.pop();
cout<<endl;
priority_queue < int , vector <int> , greater<int>> minheap ;

minheap.push(3);
minheap.push(6);
minheap.push(2);
minheap.push(34);
minheap.push(45);


cout<<minheap.top()<<endl;
minheap.pop();
cout<<minheap.top();


} 