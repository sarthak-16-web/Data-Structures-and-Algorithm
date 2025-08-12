#include<iostream>
#include<vector>
#include<queue>
using namespace std;
class node{
     public :
     int data;
     node * left;
     node * right;

     node(int n ){
        this->data = n;
        this->left = NULL;
        this->right = NULL;
     }
};

void creation(node  * &root , int data){
    if(root == NULL){
      root = new node(data);
      return ;
    }

    if(data < root->data){
    creation(root->left , data);
    }
    else 
    {
         creation(root->right , data);
    }
}

void BST(node * &root ){
    int data;
    cout<<"Enter your data"<<endl;
    cin>>data;
    while(data != -1){
      creation(root , data);
      cin>>data;
    }
      
}

void copyInVctor(node * root , vector< int  > & v){
    if(root == NULL){
        return ;
    }

    copyInVctor(root->left , v);
    v.push_back(root->data);
    copyInVctor(root->right , v);
}

void LVL(node * root){
    if (root == NULL) return;

 queue<node * >q;
 q.push(root);
 q.push(NULL);

 while(!q.empty()){
  node * temp = q.front();
  q.pop();

  if(temp == NULL){
    cout<<endl;
    if(!q.empty()){
        q.push(NULL);
    }
  }
  else {
    cout<<temp->data<<" ";
    if(temp->left){
        q.push(temp->left);
    }
    if(temp->right){
        q.push(temp->right);
    }
  }

}
}

node * creation(int i , int j , vector<int > &v){

    if(i>j){
        return NULL ;
    }
    int mid = (i + j) / 2 ;
    node   * temp = new node(v[mid]);

   temp ->left =  creation( i , mid -1 , v);
 
   temp->right =  creation(mid+1 , j , v);
    
    
    return temp ;
    }

node * NBST_TO_BBST(node * root){
    vector<int> v;
    copyInVctor(root , v);
    return creation(0 , v.size() - 1  , v);
}
int main(){
// 10 8 21 7 27 5 4 2 -1
// 50 30 60 20 40 70 80 -1 
    node * root = NULL;
   BST(root);
   LVL(root);
  
  node * ans = NBST_TO_BBST(root);
  cout<<endl;
  LVL(ans); 

 
return 0;
}