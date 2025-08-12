#include<iostream>
#include<vector>
#include<unordered_map>
#include<climits>
using namespace std;

int main(){
// input = [ 0 ,1 ,2 ,34, 2, 3, 32, 4, ] ;
// output = [ if the feq is same of two numbers than show the lower index value ];


vector<int> v;
unordered_map<int , int > umap ;

v.push_back(0);
v.push_back(1);
v.push_back(2);
v.push_back(3);
v.push_back(4);
v.push_back(1);
v.push_back(3);
v.push_back(3);
v.push_back(3);


int maxfeq = 0;
  for(int i=0; i<v.size(); i++) {
  umap[v[i]]++; 
  maxfeq = max( maxfeq , umap[v[i]]);

}

//  when their no condition of indexing 

//  int maxi = INT_MIN ;
//  int ans = 0; 
//  for( auto i:umap){
//     if(i.second >  maxi){
//         maxi = i.second ;
//         ans = i.first ; 
//     }
// }

cout<<maxfeq<<endl;

// indexing condiition 

int ans = 0 ;
// for(auto i:umap){
//    if(i.second == maxfeq){
//      ans = i.first ;
//    }
//   break ; 
// }

for(int i=0; i<v.size(); i++){
    if(umap[v[i]] == maxfeq){
     ans = v[i];
     break;
    }
   
}
cout<<"The element which is repeating  most is "<<ans<<endl;



    return 0;
}