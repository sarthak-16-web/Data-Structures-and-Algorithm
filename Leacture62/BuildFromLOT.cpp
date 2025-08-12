#include<iostream>
#include<queue>
#include<stack>
using namespace std;
 
class node{
   public:
   int data;
   node *left;
   node *right;

   node(int n ){
      this->data = n;
      this->left = NULL;
      this->right = NULL;
   }
};



void levelOrdertraversal(node *root){
    queue<node *> q;
    q.push(root);
    q.push(NULL);

    while(!q.empty()){
        node *temp = q.front();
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

void BuildfromlevelOrderTraversal(node * &root){
    queue<node *> q;
    cout<<"ENter the  root node"<<endl;
    int data;
    cin>>data;
    root = new node(data);
    q.push(root);

    while(!q.empty()){
        node * temp = q.front();
        q.pop();

        cout<<"Enter the left node "<<temp->data<<endl;
        int leftdata;
        cin>>leftdata;

        if(leftdata != -1){
              temp ->left = new node(leftdata);
              q.push(temp->left);
        }
        

        cout<<"Enter the right node"<<temp->data<<endl;
        int rightdata;
        cin>>rightdata;

        if(rightdata != -1){
             temp->right = new node (rightdata);
             q.push(temp->right);
        }
        
    }
}

int main(){

node *root = NULL;
 BuildfromlevelOrderTraversal(root);
 levelOrdertraversal(root);
   



    return 0;
}