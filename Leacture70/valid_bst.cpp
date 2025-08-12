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
bool check(node * root , int min , int max){
    if(root == NULL){
        return true;
    }

   if(root->data <= min || root->data >= max){
        return false;
    }
        return    check(root->left , min , root->data) && 
                  check(root->right , root->data , max);
     
}
bool validBst(node * root ){
     return check(root , INT_MIN , INT_MAX);
}



int main(){


node * root = NULL;
// 50 20 70 10 30 90 110 -1 
root = BST(root);
cout<<endl;
inordertrvaersal(root);
cout<<endl;
if(validBst(root)){
    cout<<"Valid Bst"<<endl;
}
else {
    cout<<"NOt a Vlaid Bst" <<endl;
}




    return 0;
}