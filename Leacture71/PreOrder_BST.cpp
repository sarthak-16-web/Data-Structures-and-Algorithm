#include<iostream>
#include<climits>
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

void LVL(node * root){
    if (root == NULL) return;

 queue<node * >q;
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

node * creation(int  pre[] , int &i , int min  , int max){
    if(i >= 8){
        return NULL;
    }

    if(pre[i] < min || pre[i] > max ){
        return NULL;    
    }
   node * temp = new node(pre[i++]);
    temp->left = creation(pre , i , min , temp->data);
    temp->right = creation(pre , i  , temp->data , max);

    return temp;

}

node  * preOrder_Bst( int pre[] ){
    int i =0;
   return creation(pre , i , INT_MIN , INT_MAX );

}

    
int main(){


   int pre[] = {20 , 10 , 5 , 15 , 13 , 35 , 30 , 42};
  
  node * ans = preOrder_Bst(pre);
  LVL(ans);
   

 
return 0;
}