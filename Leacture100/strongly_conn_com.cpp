#include<iostream>
#include<vector>
#include<list>
#include<unordered_map>
#include<stack>
using namespace std;

void topo_path_fun(int node , unordered_map<int , list<int>> &adjList , stack<int> &topo_path , unordered_map<int , bool> &visited){
    visited[node] = true ;

    for(auto neighbor : adjList[node]){
        if(!visited[neighbor]){
            topo_path_fun(neighbor , adjList , topo_path , visited);
        }
    }
    topo_path.push(node);
}

void revrse_dfs(int node ,  unordered_map<int , list<int>>& transpose_adj , unordered_map<int , bool> &visited2 ){
  visited2[node] = true ;

  for(auto i:transpose_adj[node]){
    if(!visited2[i]){
      
        revrse_dfs(i , transpose_adj , visited2);
         
    }
  }
}

void strongly_connected_component(vector<pair<int , int>> edges , int nodes ){
    unordered_map<int , list<int>> adjList ;
    for(int i=0; i<edges.size(); i++){
        int u = edges[i].first;
        int v = edges[i].second;

        adjList[u].push_back(v);
    }
    stack<int> topo_path ;
    unordered_map<int , bool> visited ;


  for(int i=0; i<nodes; i++){
    if(!visited[i]){
        topo_path_fun(i , adjList , topo_path , visited);
    }
   }

   unordered_map<int , list<int>> transpose_adj ;
   for(int i=0; i<edges.size(); i++){
    int u = edges[i].first ;
    int v = edges[i].second ;
    
    transpose_adj[v].push_back(u);
   }
  
   int count_com = 0 ;
   unordered_map<int , bool >visited2;
   while(!topo_path.empty()){
    int top = topo_path.top();
    topo_path.pop();
     if(!visited2[top]){
         count_com ++ ;
     revrse_dfs(top , transpose_adj , visited2 );
      }
    
   }

    cout<<"Number of strongly coonected components are : "<<count_com ;

}
int main(){
vector<pair<int , int>> edges ;
edges.push_back({0,1});
edges.push_back({2,0});
edges.push_back({1,2});
edges.push_back({2,3});
edges.push_back({3,4});

int nodes = 5 ;

 strongly_connected_component(edges , nodes);




    return 0;
}