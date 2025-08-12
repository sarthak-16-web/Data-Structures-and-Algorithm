#include<iostream>
#include<unordered_map>
#include<queue>
#include<vector>
#include<list>
using namespace std;
void AdjList_Creation( unordered_map<int ,list<int>> &adjList , vector<pair <int , int>> &edges ){

      for(int i=0; i < edges.size(); i++){
        int u = edges[i].first;
        int v = edges[i].second;

         adjList[u].push_back(v);
         adjList[v].push_back(u);  // agar set us kreny toh ordered way mei list store hogi eg : adjList[v].insert(u)
      }
}

void print(unordered_map < int , list<int>> &adjList ){
    for(auto i:adjList){
        cout<<i.first<< " -> ";
        for(auto j:i.second){
             cout<<j<<" ,";
        }
        cout<<endl;
    }
}

void bfs_creation(unordered_map<int, list<int>> &adjList, unordered_map<int, bool> &visited, vector<int> &ans, int start) {
    queue<int> q;
    q.push(start);
    visited[start] = true ;

    while(!q.empty()){
        int node = q.front();
        q.pop();
        

        ans.push_back(node);

        for(auto i:adjList[node])
        {
           if(!visited[i] )
           {
            q.push(i);
            visited[i] = true;
           }
        }


    }

}
 
vector<int> Bfs_Traversal(vector<pair<int , int>> edges , int vertex){
    unordered_map < int , list<int>> adjList ;
    vector<int> ans;
    unordered_map < int , bool > visited ;

    AdjList_Creation(adjList , edges );
    // print(adjList);



    for(int i=0; i<vertex; i++){
    if(!visited[i]){
        bfs_creation(adjList , visited , ans , i);
    }   

}
  return ans;
}


int main(){

    vector<pair<int, int>> edges;
    edges.push_back({0 , 1 });
    edges.push_back({0 , 3 });
    edges.push_back({1 , 3 });

    int vertex = 4;
    
    vector<int> ans = Bfs_Traversal(edges , vertex);
    for(int i=0; i<ans.size(); i++){
        cout<<ans[i]<<" ";
    }
  
    return 0;
}


/*
     (1) - - - (0)
      -         |
         -      |          (2)
           -    |
             - (3)    
 
 
     */