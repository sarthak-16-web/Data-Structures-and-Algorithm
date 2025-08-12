// #include<iostream>
// #include<unordered_map>
// #include<vector>
// #include<list>
// #include<stack>
// #include<tuple>
// #include<climits>
// using namespace std;


// void topo_path_finder( unordered_map<int ,list<pair<int , int >>> &adjList  , 
//    stack<int> &topo_path , unordered_map<int , bool> &visited  ,int node){
//     visited[node] = true ;

//     for(auto neighbour : adjList[node]){
//         if(!visited[neighbour.first]){
//             topo_path_finder(adjList ,topo_path , visited , neighbour.first);
//         }
//     }
//      topo_path.push(node);
//    }

// void shortest_path_directed(vector<tuple<int,int  , int >> edges_weight  , int vertex , int source){
//     unordered_map<int , list<pair<int , int >>> adjList ;
//    stack<int> topo_path ;
//    unordered_map<int , bool> visited ;
//     for(int i=0; i<edges_weight.size(); i++){
//         int u=get<0>(edges_weight[i]) ;
//         int v =get<1> (edges_weight[i]);
//         int weight = get<2>(edges_weight[i]);

//         adjList[u].push_back({v , weight});
//     }

//     for(int i=0; i<vertex; i++){
//         if(!visited[i]){
//             topo_path_finder(adjList , topo_path , visited , i );
//         }
//     }


//     vector<int> distance(vertex);
//      for(int i=0; i<distance.size(); i++){
//         distance[i] = INT_MAX ; }
   
//     distance[source] = 0;

//     while(!topo_path.empty())
// {
//         int node = topo_path.top();
//         topo_path.pop();

//         if(distance[node] != INT_MAX)
//  {       for (auto it : adjList[node]) 
//     {
//          int neighbor = it.first;
//          int weight = it.second;
//           if (distance[node] + weight < distance[neighbor]) 
//        {
//         distance[neighbor] = distance[node] + weight;
//        }
//     }
//  }
// }

//     for(int i=0; i<distance.size(); i++){
//         cout<<distance[i]<<" "; 
//     }
// }


// int main(){
//     vector<tuple<int,int  , int >> edges_weight ;
//     edges_weight.push_back({1,3,6});
//     edges_weight.push_back({3,4,-1});
//     edges_weight.push_back({4,5,-2});
//     edges_weight.push_back({0,2,3});
//     edges_weight.push_back({2,5,2});
//     edges_weight.push_back({1,2,2});
//     edges_weight.push_back({2,3,7});
//     edges_weight.push_back({2,4,4});
//     edges_weight.push_back({0,1,5});
//   int vertex = 6;
//   int source = 1;

//   shortest_path_directed(edges_weight , vertex , source);
//     return 0;
// }



#include<iostream>
#include<vector>
#include<unordered_map>
#include<list>
#include<stack>
#include<tuple>
#include<climits>
using namespace std;

void topo_function(unordered_map<int ,list<pair<int , int>>>&adjList , unordered_map<int , bool> &visited, stack<int> &topo_path ,int node ){
        visited[node] = true ;

        for(auto i:adjList[node]){
            if(!visited[i.first]){
                 topo_function(adjList ,   visited  , topo_path , i.first);
            }
        }
        topo_path.push(node);
     }

void shortest_path_directed(    vector<tuple<int,int  , int >> edges_weight , int vertex , int source){
    unordered_map<int ,list<pair<int , int>>>adjList;
    vector<int> distance(vertex);
    stack<int> topo_path;
    unordered_map<int , bool> visited;

    for(int i=0; i<edges_weight.size(); i++)
    {
        int u = get<0>(edges_weight[i]);
        int v = get<1>(edges_weight[i]);
        int w = get<2>(edges_weight[i]);

        adjList[u].push_back({v , w});
  }

  for(int i=0; i<vertex; i++){
    if(!visited[i]){
        topo_function(adjList , visited , topo_path , i );
    }
  }

  for(int i=0; i<distance.size(); i++){
    distance[i] = INT_MAX;
  }

 
    distance[source] = 0; 

  while(!topo_path.empty())
  {
    int top = topo_path.top();
    topo_path.pop();

    if(distance[top] != INT_MAX){
        for(auto it : adjList[top]){
            int neighbor = it.first;
            int weight = it.second ;

            if(distance[top] + weight < distance[neighbor]){
                distance[neighbor] = distance[top] + weight ;
            }
        }
    }
  }

   for(int i=0; i<distance.size(); i++){
    cout<<distance[i]<< " " ;
   }
}


int main(){
    vector<tuple<int,int  , int >> edges_weight ;
    edges_weight.push_back({1,3,6});
    edges_weight.push_back({3,4,-1});
    edges_weight.push_back({4,5,-2});
    edges_weight.push_back({0,2,3});
    edges_weight.push_back({2,5,2});
    edges_weight.push_back({1,2,2});
    edges_weight.push_back({2,3,7});
    edges_weight.push_back({2,4,4});
    edges_weight.push_back({0,1,5});
  int vertex = 6;
  int source = 1;

  shortest_path_directed(edges_weight , vertex , source);
    return 0;
}