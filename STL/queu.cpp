//  queue : first in first out
#include<iostream>
#include<queue>
using namespace std;

int main(){

queue <string> q;
q.push("sarthak");
q.push("singh");
q.push("kasat");

cout<<q.size()<<endl;
cout<<q.front()<<endl;
q.pop();

cout<<q.front()<<endl;
cout<<q.size()<<endl;


    return  0;
}