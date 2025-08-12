#include<iostream>
#include<stack>
#include<vector>
using namespace std;

vector<int> smallestelement(vector<int>holder){
    stack<int> checker;
    vector<int> resulted;
    checker.push(-1);
   for(int i=holder.size()-1; i>=0; i--){
        int aelement = checker.top();
        int helement = holder[i];
        if(aelement < helement){
           resulted.push_back(aelement);
           checker.push(helement);
        //    cout<<"Sdf"<<helement<<endl;
        //   cout<< "sher"<<checker.top()<<endl;
 
        }
        else {
            
            while(checker.top() > helement){
                checker.pop();
                 
            }
            int afterpopans = checker.top();
            resulted.push_back(afterpopans);
            checker.push(helement);
       
       
        }
    
   }

    return resulted;
}



void print(vector<int > ans){
 for(int i=0; i<ans.size(); i++){
    cout<<ans[i]<<" ";
 }
}
void print2(vector<int > ans){
 for(int i=ans.size()-1; i>=0; i--){
    cout<<ans[i]<<" ";
 }
}
int main(){

vector<int> holder;
holder.push_back(4);
holder.push_back(8);
holder.push_back(5);
holder.push_back(2);
holder.push_back(25);
 print(holder);
 cout<<endl;
 vector<int> ans;
ans = smallestelement(holder);
print2(ans);

    return 0;
}