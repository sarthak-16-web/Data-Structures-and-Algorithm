// using bfs

#include<iostream>
#include<unordered_map>
#include<list>
#include<queue>
#include<vector>
using namespace std;


bool detection(unordered_map<int , list<int>> &adjlist , unordered_map<int , bool> &visited  , int sourcenode){
   queue<int> q;
   unordered_map<int , int> parent ;    

   q.push(sourcenode);
   visited[sourcenode] = true ;
   parent[sourcenode]= -1;

    while(!q.empty()){
    int queueTop = q.front();
    q.pop();

    for(auto neighbour:adjlist[queueTop]){
        if(visited[neighbour] == true && neighbour != parent[queueTop]){
            return true ;
        }
        else if(!visited[neighbour])
        {
            q.push(neighbour);
            visited[neighbour] = true ;
            parent[neighbour] = queueTop ;
        }
    }
   }
  return false ;

}


string cycle_detection( vector<pair<int , int>> edges  , int vertexes){
    unordered_map<int , list<int>> adjlist;
    unordered_map<int , bool> visited ;

    for(int i=0; i<edges.size(); i++){
        int u = edges[i].first ;
        int v  = edges[i].second ;

        adjlist[u].push_back(v);
        adjlist[v].push_back(u);
    }

    for(int i=0; i<vertexes; i++){
        if(!visited[i]){
         bool ans =   detection(adjlist , visited , i);
         if(ans = true){
            return "Yes";
         }
        }
    }
    return "false";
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
   
    string ans = cycle_detection(edges , vertexes);
    cout<<"Does cycle present by using bfs: "<<ans<<endl;

    return 0;
}