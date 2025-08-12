// priority queue : first element arrange hoke laregest wala h hoga 
// max heap :: 1st element max
// min heap :: 1st element min
#include<iostream>
#include<queue>
using namespace std;


int  main(){
    
// max heap
priority_queue<int> maxi;

//  min heap 
priority_queue<int , vector<int> , greater<int>>mini;

maxi.push(1);
maxi.push(2);
maxi.push(3);
maxi.push(4);
int n = maxi.size();
for(int i=0; i<n ; i++){
    cout<<maxi.top()<< " ";
    maxi.pop();
}
cout<<endl;


mini.push(100);
mini.push(29);
mini.push(36);
mini.push(45);
int n1 = mini.size();
for(int i=0; i<n1 ; i++){
    cout<<mini.top()<< " ";
    mini.pop();
}

cout<<endl;
cout<<mini.empty()<<endl;
cout<<maxi.empty();
    return 0;
}