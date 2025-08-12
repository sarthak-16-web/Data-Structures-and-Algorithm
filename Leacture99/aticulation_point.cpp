// articulation poitn 

#include<iostream>
#include<vector>
#include<unordered_map>
#include<list>
#include<algorithm>
using namespace std;

void articulation( unordered_map<int , list< int>> &adjList , vector<int> &discovery_time ,  
     vector<int> &early_poosible ,  int &timer , int parent, unordered_map<int ,  bool > &visited , 
     vector<int>&ans , int i ){
    visited[i] = true ;
    discovery_time[i] = timer ;
    early_poosible[i] = timer ;

    timer ++ ;
    int child = 0; 

    for(auto neighbor:adjList[i]){
      if(neighbor == parent){
         continue ;
      }
      if(!visited[neighbor]){
         articulation(adjList , discovery_time , early_poosible , timer , i , visited , ans , neighbor);
         early_poosible[i] = min(early_poosible[i] , early_poosible[neighbor]);
         if(early_poosible[neighbor] >= discovery_time[i] && parent!=-1){
            ans.push_back(i);
         }
         child ++ ;
      }
      else {
        early_poosible[i] = min(early_poosible[i] , discovery_time[neighbor]);
      }
    }
    if(parent == -1 && child > 1){
        ans.push_back(i);
    }
}

void articulation_point(vector<pair<int , int >> edges , int nodes){
    unordered_map<int , list<int>> adjList ;
    for(int i=0; i<edges.size(); i++){
        int u = edges[i].first ;
        int v = edges[i].second ;

        adjList[u].push_back(v);
        adjList[v].push_back(u);
    }
    vector<int> discovery_time(nodes) ;
    vector<int> early_poosible(nodes);
    int timer = 0 ;
    int parent = -1;
     unordered_map<int , bool> visited;
    for(int i=0; i<nodes; i++){
        discovery_time[i] = -1 ;
        early_poosible[i] = -1;
        visited[i] = false ;
    }
   
    vector<int >ans ;
    for(int i=0; i<nodes; i++){
       if(!visited[i]){
        articulation(adjList , discovery_time , early_poosible , timer , parent , visited , ans , i);
       }
    }
   sort(ans.begin(), ans.end());
//    ans.erase(unique(ans.begin(), ans.end()), ans.end()); // expetional 
    for(int i=0; i<ans.size(); i++){
        cout<<ans[i]<<" ";
    }

}


int main(){
vector<pair<int , int>> edges ;
int nodes = 8;
// edges.push_back({0,3});
// edges.push_back({0,4});
// edges.push_back({0,1});
// edges.push_back({1,2});
// edges.push_back({3,4});

edges.push_back({0 ,1});
edges.push_back({0 ,2});
edges.push_back({0 ,3});
edges.push_back({0 ,6});
edges.push_back({1 ,8});
edges.push_back({2 ,4});
edges.push_back({3 ,5});
edges.push_back({6 ,7});

 articulation_point(edges , nodes);
    return 0;
}