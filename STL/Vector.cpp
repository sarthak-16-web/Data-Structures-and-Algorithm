#include<iostream>
#include<vector>
using namespace std;

// ek vector full new vectr of double size purana vector copy and dupmed
// dynamic 
int main(){
vector<int> a = {1,2,3,4};

int size = a.size();
cout<<size<<endl;
 a.push_back(12);
 
// cout<<a.capacity()<<endl;

 cout<<a.front()<<endl;
 cout<<a.back();

 cout<<a.at(4)<<endl;
vector <int> a1 (5,1);
 // copy ban jayega a ki puri ki puri
 vector<int> last(a1);

 cout<<a.pop<<endl;
    return 0;
}