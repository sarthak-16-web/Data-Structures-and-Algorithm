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
void lvl(node * root){
   queue<node *> q;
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
int main(){
// 10 8 21 7 27 5 4 3 -1
    node * root = NULL;
   BST(root);
   cout<<endl;

cout<<"Inorder traversal "<<endl;;
   inordertrvaersal(root);

   cout<<endl<<"Level order traversal " ;
   lvl(root);
    return 0;
}