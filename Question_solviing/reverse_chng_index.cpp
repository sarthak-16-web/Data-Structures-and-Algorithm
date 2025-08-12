#include<iostream>  
#include<vector>
using namespace std;
vector<int> reverse(vector<int> v , int m )
{
    int  s=m;
    int e = v.size()-1;

    while(s<=e){
        swap(v[s],v[e]);
        s++;
        e--;
    }
    return v;

}

void print1(vector<int> v){
    for(int i=0; i<v.size(); i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
}

int main(){
    int m = 2;
  vector <int > a ;
  a.push_back(12);
  a.push_back(122);
  a.push_back(112);
  a.push_back(102);
  a.push_back(2);
  a.push_back(12);
  cout<<"Original array : "<<endl;
  for(int i:a){
    cout<<i<<" ";
  }
  cout<<endl;
  vector<int> ans = reverse(a , m);
  cout<<"Reversed array : "<<endl;

  print1(ans);
    return 0;
}