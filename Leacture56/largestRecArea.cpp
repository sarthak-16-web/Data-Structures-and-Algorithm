#include<iostream>
#include<vector>
#include<stack>
#include<climits>
using namespace std;

vector<int> nextsmallest(vector<int>holder , int size){
    stack<int> s;
    s.push(-1);
    vector<int> ans(size);

    for(int i=size-1; i>=0; i--){
       int curr = holder[i];
        while( s.top() !=-1 && ans[s.top()]>=curr){
            s.pop();
        }
        ans[i]= s.top();
      s.push(i);
    }
return ans;
    }
vector<int> prevsmallest(vector<int>holder , int size){
    stack<int> s;
    s.push(-1);
    vector<int> ans(size);

    for(int i=0; i<size; i++){
       int curr = holder[i];
        while( s.top() !=-1 && holder[s.top()]>=curr){
            s.pop();
        }
        ans[i]= s.top();
      s.push(i);
    }
return ans;
    }


int largestelement(vector<int>holder){
    int n  = holder.size();

       vector<int>next(n);
       next = nextsmallest(holder,n);

   vector<int>previous(n);
   previous = prevsmallest(holder,n);

      int area = INT_MIN;
    for(int i=0; i<n; i++){
        int l = holder[i];

        if(next[i]== -1){
            next[i] = n;
        }
                int b = next[i] - previous[i] - 1;

        int newarea =  l * b ;
        area = max(area , newarea );
    }
    return area ;
}

int main(){

vector<int> holder;
holder.push_back(2);
holder.push_back(4);
// holder.push_back(5);
holder.push_back(6);
holder.push_back(8);
holder.push_back(10);

int ans = largestelement(holder);
cout<<"The lagest area which could occur : "<<ans;
    return 0;
}

