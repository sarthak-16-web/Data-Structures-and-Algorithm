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

node *  MIN(node * root){
   node  * temp  = root ;
   while(temp ->left != NULL){
    
   temp = temp->left;
   }

  return temp;

}

node *  MAX(node * root){
   node  * temp  = root ;
   while(temp ->right != NULL){
    
   temp = temp->right;
   }

  return temp;

}
int main(){
// 10 8 21 7 27 5 4 3 -1
    node * root = NULL;
   BST(root);
   cout<<endl;


   node * ans = MIN(root);
   cout<<"min value : "<<ans->data<<endl;
   cout<<endl;
  node * ans2 =  MAX(root);
   cout<<"max value : "<<ans2->data<<endl;
   cout<<endl;
   inordertrvaersal(root);


    return 0;
}