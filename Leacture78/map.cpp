#include<iostream>
#include<map> // TC = > O(LOG N)
#include<unordered_map> // TC => O(1)
using namespace std;

int main(){

unordered_map<string , int > umap;
map<string , int > m;

// insertion 
umap["First Inserted"] = 0;

pair<string , int > p = make_pair("apple" , 10);
umap.insert (p);

pair<string , int > p2 = make_pair("map" , 10);
m.insert (p2);

pair<string , int> p1("banana" , 20);
umap.insert(p1);

umap["MANGO"] = 30;
umap["MANGO2"] = 1;

cout<<umap["apple"]<<endl;
cout<<umap["banana"]<<endl;
cout<<umap["MANGO"]<<endl;


// traversing 
for(auto i:umap){
    cout<<i.first<<" "<<i.second<<endl;
}

// deletion
umap.erase("apple");

// updation 
umap["MANGO"] = 100;


unordered_map<string , int >  :: iterator it = umap.begin() ;
// unordered_map<string , int> :: iterator i = map.begin(); // can be used in vector queue any thing for iterating

while ( it != umap.end()){
    cout<<it->first<<" "<<it->second<<endl;
    it++;
}

// cout<<m.count("babbar");

cout<<umap.at("unknown")<<endl; // terminate called after throwing an instance of 'std::out_of_range'
cout<<umap["unknown"]<<endl;


// cout<<m["unknown"]<<endl;
// cout<<m.at("unknown")<<endl;


    return 0 ; 
}