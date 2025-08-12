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

bool checking_contains_node(node * root , int targetdata){
    if(root == NULL){
        return false;
    }
    if(root->data == targetdata){
        return true;
    }
    
    if(targetdata < root->data){
        checking_contains_node(root->left , targetdata);
    }
  
    else {
        checking_contains_node(root->right , targetdata);
    }
 

}
int main(){
// 10 8 21 7 27 5 4 3 -1
    node * root = NULL;
   BST(root);
   cout<<endl;


 
 if(checking_contains_node(root  , 3 ))
{
    cout<<"True ";
}   
else {
    cout<<"False ";
}
    return 0;
}