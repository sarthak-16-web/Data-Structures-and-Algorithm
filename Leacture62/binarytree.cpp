#include<iostream>
#include<queue>
#include<stack>
using namespace std;

// class node {
//     public:
//     int data;
//     node * right ;
//     node * left;

//     node(int n ){
//         this->data = n;
//         this->right = NULL;
//         this->left = NULL;
//     }
// };

// node * binaryTree(node * root){

//     cout<<"Enter the data"<<endl;
//     int data ;
//     cin>>data;
//     root = new node(data);

//     if(data == -1){
//         return NULL;
//     }
//     cout<<"Enter the value of left of "<<data<<endl;
//     root->left = binaryTree(root->left);
//     cout<<"Enter the value of right  of "<<data<<endl;
//     root->right = binaryTree(root->right);

//    return root;
// }

// void levelOrdertraversal(node *root){
//   queue<node*> q1;
//   q1.push(root);
//   q1.push(NULL);

//   while(!q1.empty()){
//     node * temp = q1.front();
//       q1.pop();

//     if(temp==NULL){
//         cout<<endl;
//         if(!q1.empty()){
//             q1.push(NULL);
//         }   
//     }
   
//    else {
//       cout<<temp->data<< " ";
//     if(temp->left){
//         q1.push(temp->left);
//     }
//     if(temp->right){
//         q1.push(temp->right);
//     }
//    }
  
//   }
// }

// void reverseOrderTraversal(node *root) {
//     if (root == NULL) return;

//     queue<node *> q;
//     stack<int> s;

//     q.push(root);

//     while (!q.empty()) {
//         node *temp = q.front();
//         q.pop();

//         s.push(temp->data); 

//         if (temp->right) {
//             q.push(temp->right);
//         }
//         if (temp->left) {
//             q.push(temp->left);
//         }
//     }

//     while (!s.empty()) {
//         cout << s.top() << " ";
//         s.pop();
//     }
//     cout << endl;
// }
// int main(){

//  node * root = NULL;
//   // input :1 3 7 -1 -1 11 -1 -1 5 -1 2 -1 -1 ;
//  root = binaryTree(root);
//   cout<<"Level order traversal of Binary tree"<<endl;
//   levelOrdertraversal(root);

//     cout<<" Reverse Level order traversal of Binary tree"<<endl;
//      reverseOrderTraversal(root);



//     return 0;
// }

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

node *binaryTree(node *root){

   cout<<"ENter the data"<<endl;
   int data ;
  cin>>data;
  root = new node(data);

  if(data == -1){
    return NULL;
  }

  cout<<"ENter the left of the data"<<data<<endl;
  root->left = binaryTree(root->left);
  cout<<"ENter the right of the data"<<data<<endl;
  root->right = binaryTree(root->right);

   return root;

}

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

void reverseOrderTraversal(node *root){
    queue<node *> q;
    stack<int >s;
    q.push(root);
  

    while(!q.empty()){
        node *temp = q.front();
        q.pop();
        s.push(temp->data);
        
       
        if(temp->right){
            q.push(temp->right);
        }
         if(temp->left){
            q.push(temp->left);
        }
        }
    


    while(!s.empty()){
        cout<<s.top()<<" ";
        s.pop();
    }   
}
int main(){

node *root = NULL;
 root = binaryTree(root);
  // input : 1 2 10 -1 -1 12 -1 -1 3 -1 -1 
cout<<"Level Order Traversal : ";
levelOrdertraversal(root);
cout<<"Reverse Level Order Traversal :";
reverseOrderTraversal(root);

    return 0;
}