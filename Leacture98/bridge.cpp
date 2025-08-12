#include<iostream>
#include<vector>
#include<unordered_map>
#include<list>
#include<algorithm>
using namespace std;

void dfs(int node , int &timer ,  int &parent  , vector<int> &discovery_time ,  vector<int> &early_poosible ,unordered_map<int , bool> &visited , vector<vector<int>> &ans , unordered_map<int ,list<int>> &adjList)
{
       discovery_time[node] = timer ;
       early_poosible[node] = timer ;
       visited[node] = true  ;
       timer ++;

       for(auto neighbor :adjList[node]){
        if(neighbor == parent){
            continue ;
        }
        if(!visited[neighbor]){
             dfs(neighbor ,timer , node , discovery_time , early_poosible , visited  ,ans ,adjList );
             early_poosible[node] = min(early_poosible[node] , early_poosible[neighbor]);
             if(early_poosible[neighbor]> discovery_time[node]){
                vector<int> nlod;
                nlod.push_back(neighbor);
                nlod.push_back(node);
                ans.push_back(nlod);

             }

        }
        else{
            early_poosible[node] = min(early_poosible[node] , discovery_time[neighbor]);
        }

       }
}

void bridge_graph(vector<pair<int , int>> edges , int nodes){
    unordered_map<int , list<int>> adjList;
    for(int i=0; i<edges.size(); i++){
        int u = edges[i].first;
        int v = edges[i].second;

        adjList[u].push_back(v);
        adjList[v].push_back(u);
    }
   
    int timer = 0;
    int parent = -1 ;
    vector<int> discovery_time(nodes) ;
    vector<int> early_poosible(nodes) ;
    unordered_map<int , bool> visited ;
 
    for(int i=0; i<nodes; i++){
        discovery_time[i] = -1 ;
        early_poosible[i] = -1 ;
      
    }
   
    vector<vector<int>> ans;
    for(int i=0; i<nodes; i++){
        if(!visited[i]){
          dfs(i , timer , parent , discovery_time , early_poosible , visited , ans , adjList);
                        
        }
    }
    for(int i=0; i<ans.size(); i++){
        for(int j=0; j<ans[i].size(); j++){
        cout<<ans[i][j]<<" ";
        }
    }
}
int main(){
vector<pair<int , int>> edges ; 
edges.push_back({2 ,1});
edges.push_back({2, 0});
edges.push_back({1 ,0});
edges.push_back({0 , 4});
edges.push_back({4 , 5});
edges.push_back({4 , 3});
edges.push_back({5 , 3});
int nodes =  6 ;

 bridge_graph(edges , nodes);


    return  0;
}