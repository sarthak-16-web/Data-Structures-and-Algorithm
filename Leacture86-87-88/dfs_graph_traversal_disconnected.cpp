#include<iostream>
#include<unordered_map>
#include<vector>
#include<stack>
#include<list>
using namespace std;

void dfs_searching(  unordered_map<int , list<int>> &adjList  ,    unordered_map<int , bool> &visited , int node , vector<int> &component ){

    component.push_back(node);
    visited[node] = true ;

    for(auto i:adjList[node]){
        if(!visited[i]){
            dfs_searching(adjList , visited , i , component);
        }
    }
}

vector<vector<int>> dfs_traversal(int vertex , vector<pair<int , int >> edges ){
   unordered_map<int , list<int>> adjList ;
   vector<vector<int>> ans;
   unordered_map<int , bool> visited ;

   for(int i=0; i<edges.size(); i++){
    int u = edges[i].first;
    int v = edges[i].second;
    
    adjList[u].push_back(v);
    adjList[v].push_back(u);
   }

   for(int i=0; i<vertex; i++){
    if(!visited[i]){
        vector<int> component ;
        dfs_searching(adjList , visited , i , component);
        ans.push_back(component);
    }
   }
  return ans ;

}

int main(){


    vector<pair<int , int >> edges ;
    edges.push_back({0 , 2});
    edges.push_back({0 ,1});
    edges.push_back({1 , 2});
    edges.push_back({3 , 4});
    int vertex = 5;

    vector<vector<int>> ans = dfs_traversal(vertex , edges);

    for(int i=0; i<ans.size(); i++){
            for(int j=0; j<ans[i].size(); j++){
       cout<<ans[i][j]<< " ";
        }
        cout<<endl;
    }


    return 0;
}