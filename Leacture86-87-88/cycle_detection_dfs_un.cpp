#include<iostream>
#include<vector>
#include<list>
#include<unordered_map>
using namespace std;

bool dfs_cycle_detection(    unordered_map<int , list<int>> &adjlist ,     unordered_map<int , bool> &visited  , int sourcenode , int  parent){
     
     visited[sourcenode] = true;
     
     
     for(auto neighbour:adjlist[sourcenode]){
        if(!visited[neighbour]){
            
          bool cycle =   dfs_cycle_detection(adjlist , visited , neighbour , sourcenode );
          if(cycle){
            return true;
          }
        }   
        else if( neighbour != parent){
            return true;
        } 
     }

     return false ;
}

string cycle_detection_dfs( vector<pair<int , int>> edges , int vertexes){
    unordered_map<int , list<int>> adjlist ;
    unordered_map<int , bool> visited ;

    for(int i=0; i<edges.size(); i++){
        int u = edges[i].first;
        int v = edges[i].second;

        adjlist[u].push_back(v);
        adjlist[v].push_back(u);    
    }

    for(int i=0; i<vertexes; i++){
        if(!visited[i]){
             int parent = -1 ;
            if(dfs_cycle_detection(adjlist, visited , i , parent)){
                return "Yes";
            }
        }
    }
    return "No";
}


int main(){

 vector<pair<int , int>> edges ;
    int vertexes = 9;
    edges.push_back({3,2});
    edges.push_back({1,2});
   edges.push_back({4,5});
   edges.push_back({5,6});
   edges.push_back({5,7});
   edges.push_back({7,8});
   edges.push_back({6,8});
   edges.push_back({8,9});
   
    string ans = cycle_detection_dfs(edges , vertexes);
    cout<<"Does cycle present by using dfs : "<<ans<<endl;

    return 0;
}