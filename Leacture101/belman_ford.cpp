    #include<iostream>
    #include<tuple>
    #include<vector>
    #include<climits>
    using namespace std;

    void Belman_Ford(vector<tuple<int , int , int >> edges , int nodes ,  int source , int destination){
        vector<int>distance(nodes+1);
        for(int i=1; i<=nodes; i++){
            distance[i] = INT_MAX ;
        }
        distance[source] = 0 ;
        for(int i=0; i<nodes-1; i++){ 
            //  Bellman-Ford must run the outer loop exactly nodes - 1 times, not edges.size() - 1.
// This is based on the number of nodes, not the number of edges.
            for(int j=0; j<edges.size(); j++){
                int u = get<0>(edges[j]);
                int v = get<1>(edges[j]);
                int weight = get<2>(edges[j]);

                if(distance[u] != INT_MAX && distance[u] + weight < distance[v]){
                    distance[v] = distance[u] + weight ;
                }
            }
        }
        cout<<"Shortest dis bw "<<source<<"->"<<destination << ": " <<distance[destination];
    
    }

    int main(){
    vector<tuple<int , int , int >> edges ;
    edges.push_back({4 , 2 , 2});
    edges.push_back({4 , 1 , 3});
    edges.push_back({3 , 2 , 2});
    edges.push_back({1 , 2 ,-1});
    edges.push_back({3 , 1 , 2});
    int nodes = 4;
    int source = 3 ;
    int destination = 2 ;


    Belman_Ford(edges , nodes, source , destination);





        return 0; 
    }