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
   while(temp ->left != NULL){  // temp != NUlL // ismey null value retunr ayegi temp ki

    
   temp = temp->left;
   }

  return temp;

}
node *  deletenode(node * root , int nodedata){
   if(root == NULL){
    return NULL;
   }
   if(root->data == nodedata){
   
   if(root->left == NULL && root->right==NULL){
       delete root;
       return NULL;
   }

   if(root->left == NULL && root->right !=NULL){
    node * temp = root->right;
    delete root;
    return temp;
   }

   if(root->left != NULL && root->right ==NULL){
    node * temp = root->left;
    delete root;
    return temp;
   }

   
     node * mini  = MIN(root->right) ;
      root->data = mini->data; 
      root->right = deletenode(root->right , mini->data);
      return root;

   
   }
   if(nodedata > root->data){
   deletenode(root->right , nodedata);
   }
   else {
   deletenode(root->left , nodedata);
   }


}



node *  MAX(node * root){
   node  * temp  = root ;
   while(temp ->right != NULL){
    
   temp = temp->right;
   }

  return temp;

}
int main(){
// 50 20 70 10 30 90 110  -1 
    node * root = NULL;
   BST(root);
   cout<<endl;

   inordertrvaersal(root);
  int node = 50;
  // deletenode(root , node );

  // inordertrvaersal(root);

    return 0;
}