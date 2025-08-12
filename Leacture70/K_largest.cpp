#include<iostream>
#include <climits> // for INT_MIN and INT_MAX

using namespace std;
class node {
  public :
       int data;
       node  * left ;
       node * right ;

       node(int n ){
        this->data = n;
        this->left = NULL;
        this->right = NULL;
       }

};

void creation(node * &root , int data) {
    if(root == NULL){
        root = new node(data);
        return ;

    }

    if(data > root->data){
        creation(root->right , data);
    }
    else{
         creation(root->left , data);
    }
}

node * BST(node * root ){
   int data;
   cout<<"Enter the data ";
   cin>>data;
  
    while(data!= -1){
        creation(root , data);
        cin>>data;
    }

    return root;

}

void inordertrvaersal(node * root){
    if(root == NULL){
        return ;
    }

    inordertrvaersal(root->left);
    cout<<root->data<<" ";
    inordertrvaersal(root->right);
}

void ans_large(node *root , int &i , int k ){
    if(root==NULL){
        return ;
    }

     ans_large(root->left , i , k);

   

    i++;
    if(i == k ){
        cout<< k <<"rd largest element is : " <<root->data<<endl;
        return ;
    }

      ans_large(root->right , i , k );
    
}



int main(){


node * root = NULL;
// 50 20 70 10 30 90 110 -1 
root = BST(root);
cout<<endl;
inordertrvaersal(root);
cout<<endl;
int i = 0; 
int k = 1;
int k_largest = (  7 - k ) + 1 ;  // ( no of nodes in the tree - which  1st/2nd/3rd largest element ) + 1  
ans_large(root , i , k_largest);

    return 0;
}