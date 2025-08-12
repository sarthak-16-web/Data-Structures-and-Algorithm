#include<iostream>
#include<queue>
using namespace std;

void interleave(queue<int>&Q){
    int size = Q.size() / 2;
    if(size%2 == 0){
        size ++;
    }
    
    
   queue<int> NQ;
    for(int i=0; i<size; i++){
      int top = Q.front();
      Q.pop();
      NQ.push(top);
    }
 
    while(!NQ.empty() ){
        
        int value = NQ.front();
        NQ.pop();
        Q.push(value);
      
        int value2 = Q.front();
        Q.pop();
        Q.push(value2);
        
        }
       
    

}


void print(queue<int>Q){
    while(!Q.empty()){
        int ans = Q.front();
        Q.pop();
        cout<<ans<<" ";
    }
    cout<<endl;
}
int main(){

queue<int> Q;
Q.push(1);
Q.push(2);
Q.push(3);
Q.push(4);
Q.push(5);
// Q.push(15);

print(Q);
interleave(Q);
print(Q);
    return 0;
}