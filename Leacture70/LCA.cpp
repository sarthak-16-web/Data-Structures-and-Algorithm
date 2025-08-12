#include<iostream>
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
void inordertrvaersal(node * root){
    if(root == NULL){
        return ;
    }

    inordertrvaersal(root->left);
    cout<<root->data<<" ";
    inordertrvaersal(root->right);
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
 
node * LCA(node * root , int pdata , int qdata){
    if(root == NULL){
        return NULL;
    }
    if(root->data < pdata && root->data < qdata){
        return LCA(root->right , pdata , qdata);
    }
    else if(root->data > pdata && root->data > qdata){
       return LCA(root->left , pdata , qdata);
    }
    else {
        return root ;
    }
} 
int main(){
// 10 8 21 7 27 20 5 4 3 -1
    node * root = NULL;
   BST(root);
   cout<<endl;
   
   node * ans = LCA(root , 4 , 5 );
   cout<<"The ancestor of the node is "<<ans->data<<endl;
   

   
    return 0;
}