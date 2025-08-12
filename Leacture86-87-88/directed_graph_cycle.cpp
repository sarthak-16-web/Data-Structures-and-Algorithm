#include<iostream>
#include<unordered_map>
#include<list>
#include<vector>
using namespace std; 

bool detection(unordered_map<int , list<int>> &adjList ,   unordered_map<int  , bool> &visited ,    unordered_map<int  , bool> &dfs_visited ,int node )
{
    visited[node] = true;
    dfs_visited[node] = true;

    for(auto neighbour:adjList[node]){
        if(!visited[neighbour]){
            bool cycle = detection(adjList , visited , dfs_visited , neighbour);
            if(cycle){
                return true;
            }
        }
        else if(dfs_visited[neighbour] ==  true){
            return true ;
        }
    }
   dfs_visited[node] = false;
   return false;
}

bool cycle_detection(vector< pair<int , int>> edges , int vertex){
    unordered_map<int , list<int>> adjList;
   unordered_map<int  , bool> visited ;
   unordered_map<int  , bool> dfs_visited ;

   for(int i=0; i<edges.size(); i++){
    int u  = edges[i].first;
    int v  = edges[ i].second;

    adjList[u].push_back(v);  }

    for(int i=1; i<=vertex; i++){
        if(!visited[i]){
            bool cycle =  detection(adjList , visited, dfs_visited , i);
            if(cycle){
                return true;
            }
        }
    }
   return false ;
}

int main(){


vector< pair<int , int>> edges;
int vertex = 8;

edges.push_back({1 , 2});
edges.push_back({2 , 4});
edges.push_back({4 , 5});
edges.push_back({5 , 6});
edges.push_back({6 , 4});
edges.push_back({2 , 3});
edges.push_back({3 , 7});
edges.push_back({3 , 8});
edges.push_back({8 , 7});


    bool result = cycle_detection(edges, vertex);

    cout << "\nCycle detected: " << (result ? "Yes" : "No") << endl;

    return 0;
}