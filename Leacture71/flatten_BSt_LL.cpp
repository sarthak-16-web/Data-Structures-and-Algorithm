#include<iostream>
#include<vector>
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

void copyInVctor(node * root , vector< node * > & v){
    if(root == NULL){
        return ;
    }

    copyInVctor(root->left , v);
    v.push_back(root);
    copyInVctor(root->right , v);
}

vector<node *> BST_TO_LL(node * &root){

    vector<node * > v;
    copyInVctor(root , v);
   int i = 0;
    while(i<v.size()){

        if( i == v.size()-1){
            v[i]->right = NULL;
            v[i]->left = NULL;
           
            break ;
        }
      
        v[i]->right = v[i+1];
        v[i]->left =NULL ;
        i++;

        
    }
    return v;
    
}



int main(){
// 10 8 21 7 27 5 4 2 -1
    node * root = NULL;
   BST(root);
   cout<<endl;
 
  cout << "Linked List using vector : "<<endl;
 vector<node * > ans  =  BST_TO_LL(root);
 for(int i=0; i<ans.size(); i++){
    cout<<ans[i]->data<<" ";
 }

cout << "\nLinked List using right pointers: ";
node* head = ans[0]; // head of the linked list

while (head != NULL) {
    cout << head->data << " ";
    head = head->right;
}
cout << endl;

 
return 0;
}