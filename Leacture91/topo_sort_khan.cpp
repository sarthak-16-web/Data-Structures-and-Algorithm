#include<iostream>
#include<queue>
#include<unordered_map>
#include<list>
using namespace std;

vector<int> kahns_algo_topo_sort_bfs(vector<pair<int , int>> edges , int vertex){
    unordered_map<int , list<int>> adjList;
    queue<int> path ;
    unordered_map<int , int>indegee ;
    for(int i=0; i<edges.size(); i++){
        int u = edges[i].first;
        int v = edges[i].second;
        adjList[u].push_back(v);
        indegee[v]++;
    }
   
   for(int i=0; i<vertex; i++){
        if(indegee[i] == 0){
            path.push(i);
        }
   }

   vector<int> ans;
   while(!path.empty()){
    int node = path.front();
    path.pop();
    ans.push_back(node);

    for(auto i:adjList[node]){
        indegee[i]--;

    if(indegee[i]== 0){
        path.push(i);
    }   
    }  
} 
    return ans;
   
   }

int main(){

vector<pair<int , int>> edges;
edges.push_back({1,2});
edges.push_back({1,3});
edges.push_back({2,5});
edges.push_back({3,5});
edges.push_back({5,4});
int vertex = 5;


vector<int> ans = kahns_algo_topo_sort_bfs(edges ,vertex);
for(int i=0; i<ans.size(); i++){
    cout<<ans[i]<<" ,";
}
    return 0;
}