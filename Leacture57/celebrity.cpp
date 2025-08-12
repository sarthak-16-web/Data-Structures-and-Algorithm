
#include<iostream>
#include<vector>
#include<stack>
using namespace std;

bool clebrity(vector<vector<int>>&matrix){
    stack<int> s;
    for(int i=0; i<matrix.size(); i++){
        s.push(i);
    }
    while(s.size()>=2){
        int i = s.top();
        s.pop();
        int j = s.top();
        s.pop();
        if(matrix[i][j]==1){
            s.push(j);
        }
        else{
            s.push(i);
        }
    }
    int pot = s.top();
    s.pop();
    for(int i=0; i<matrix.size(); i++){
        if(i!=pot){
            if(matrix[i][pot]==0 || matrix[pot][i]==1){
                return false;
            }
        }
    }
    return true;
}


int main(){
    int n =3 ;
vector<vector<int>> matrix(n,vector<int>(n));
for(int i=0; i<3; i++){
    for(int j=0; j<3; j++){
       cin>> matrix[i][j] ;
      
    }
    
}

if(clebrity(matrix))
{
    cout<<"Contains celebrity "<<endl;
}
else {
    cout<<"No celebrity exits"<<endl;
}
// cout<<endl;
// for(int i=0; i<3; i++){
//     for(int j=0; j<3; j++){
//        cout << matrix[i][j] << " ";
//     }
//     cout<<endl;
// }

    return 0;
}