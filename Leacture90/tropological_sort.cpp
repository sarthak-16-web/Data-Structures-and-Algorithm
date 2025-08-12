#include <bits/stdc++.h>
using namespace std;

void sorted_path(unordered_map<int,list<int>> &adjList, unordered_map<int,bool> &visited, stack<int> &path , int node){
   visited[node] = true ;

   for(auto neighbour:adjList[node]){
    if(!visited[neighbour]){
        sorted_path(adjList , visited , path , neighbour);
    }
   }
  path.push(node);
}

stack<int> tropological_sorting(vector<pair<int ,int >> edges  , int vertex){
    unordered_map<int  , list<int>> adjList ;
    unordered_map<int , bool> visited ;
    stack<int> path ;

    for(int i=0; i<edges.size(); i++){
        int u = edges[i].first;
        int v = edges[i].second;
       adjList[u].push_back(v);
    }

    for(int i=1; i<=vertex; i++){
        if(!visited[i]){
            sorted_path(adjList , visited , path , i );
        }
    }
   return path ;

 }
int main(){

vector<pair<int , int>> edges ;
edges.push_back({1,2});
edges.push_back({1,3});
edges.push_back({2,4});
edges.push_back({3,4});
edges.push_back({4,5});
edges.push_back({4,6});
edges.push_back({5,6});
int vertex = 6 ;

stack<int> ans = tropological_sorting(edges , vertex);
cout<<"The path is : ";
while(!ans.empty()){
    cout<<ans.top()<<",";
    ans.pop();
}
cout<<endl;



return 0;
}