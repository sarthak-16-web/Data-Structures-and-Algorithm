        #include<iostream>
        #include<tuple>
        #include<algorithm>
        #include<vector>
        #include<list>
        #include<unordered_map>
        using namespace std;

        void make_set(   vector<int> &rank ,  vector<int> &parent1  , int nodes){
            for(int i=1; i<=nodes; i++){
                rank[i]= 0;
                parent1[i] = i;
            }   
        }

        int parent(int node , vector<int> &parent1){
            if(parent1[node] == node){
                return node ;
            }
            // return  parent1[node] =  parent(parent1[node] , parent1);
            return   parent(parent1[node] , parent1);
        }

        void union_set(int u , int v , vector<int> &rank ,  vector<int> &parent1){
        int i = parent(u , parent1);
        int j = parent(v, parent1);

        if(rank[i] < rank[j]){
            parent1[i] = j ;
        }
        else if(rank[j]<rank[i]){
          parent1[j] = i ;
            } 
        else {
            parent1[j] = i ;
            rank[i] ++;
            }
        }

        int minimum_spaaning_tree(vector<tuple<int , int  , int >> &edges, int nodes){
        sort(edges.begin(), edges.end(), [](const auto &a, const auto &b) {
            return get<2>(a) < get<2>(b);
            });
        vector<int> rank(nodes+1);
        vector<int> parent1(nodes+1) ;
        
        make_set(rank , parent1 , nodes);
        int minweight  = 0 ;
        for(int i=0; i<edges.size(); i++){
            int u = get<0>(edges[i]);
            int v = get<1>(edges[i]);

            int x =  parent(u ,parent1 );
            int y = parent( v, parent1);
            int weight =  get<2>(edges[i]);

            if(x != y){
                minweight +=weight;
                union_set( u , v , rank , parent1);
            }
        }
        
            return minweight;

        }
        int main(){
        vector<tuple<int , int  , int>> edges ;
            edges.push_back({1, 4, 5});
            edges.push_back({1, 5, 4});
            edges.push_back({5, 4, 9});
            edges.push_back({4, 3, 5});
            edges.push_back({4, 2, 3});
            edges.push_back({1, 2, 2});
            edges.push_back({3, 2, 3});
            edges.push_back({3, 6, 8});
            edges.push_back({2, 6, 7});

            int node = 6;
        int ans = minimum_spaaning_tree(edges , node);
        cout<<"Total weight of min spaanig tree : "<<ans;

            return 0;
        }