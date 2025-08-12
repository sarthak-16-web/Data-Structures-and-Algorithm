#include<iostream>
#include<tuple>
#include<list>
#include<unordered_map>
#include<vector>
#include<climits>
using namespace std ;


void minimum_sppanning_tree(vector<tuple<int , int , int >> edges_weight , int vertex , int source){
    unordered_map<int  , list<pair<int , int>>> adjList;
    for(int i=0; i<edges_weight.size(); i++){
        int u = get<0>(edges_weight[i]);
        int v = get<1>(edges_weight[i]);
        int w = get<2>(edges_weight[i]);

        adjList[u].push_back({v , w});
    }

//    for (auto it : adjList) {
//     int node = it.first;
//      auto  neighbors = it.second;

//     for (const auto& p : neighbors) {
//         int adj = p.first;
//         int weight = p.second;
//     cout << "Node " << node << " -> " << adj << " with weight " << weight << "\n";
//     }
// }
vector<int> key(vertex);
vector<bool> visited(vertex);
vector<int> parent(vertex);

for(int  i=0; i<vertex; i++){
    key[i] = INT_MAX;
    visited[i] = false;
    parent[i] = -1;
}
key[source] = 0;
parent[source] = -1;

  for(int i=0; i<vertex; i++){
    int u= INT_MAX;
    int mini = -1  ;
     for(int i=0; i<key.size(); i++){
        if(key[i] < u && visited[i] == false){
            mini = i;
            u = key[i];
        }
     }
   if (mini == -1) break; 
     visited[mini] = true ;

     for(auto neighbor : adjList[mini] ){
         int node = neighbor.first ; 
         int weight = neighbor.second ;
         if(visited[node] == false && weight < key[node]){
            key[node] = weight;
            parent[node] = mini;

         }
     }

  }
 int totalCost = 0;
    cout << "Minimum Spanning Tree Edges:\n";
    for (int i = 0; i < vertex; i++) {
        if (parent[i] != -1) {
            cout << parent[i] << " - " << i << " (weight: " << key[i] << ")\n";
            totalCost += key[i];
        }
    }

    cout << "Total cost of MST: " << totalCost << endl;

}

int main(){
vector<tuple<int , int , int >> edges_weight;
edges_weight.push_back({0 , 1 , 2});
edges_weight.push_back({0 , 3 , 6});
edges_weight.push_back({1 , 0 , 2});
edges_weight.push_back({1 , 2 , 3});
edges_weight.push_back({1 , 3 , 8});
edges_weight.push_back({1 , 4 , 5});
edges_weight.push_back({2 , 1 , 3});
edges_weight.push_back({2 , 4 , 7});
edges_weight.push_back({3 , 0 , 6});
edges_weight.push_back({3 , 1 , 8});
edges_weight.push_back({4 , 1 , 5});
edges_weight.push_back({4 , 2 , 7});
int vertex = 5 ;
int source = 0 ;

minimum_sppanning_tree(edges_weight  , vertex , source);
    return 0;
}