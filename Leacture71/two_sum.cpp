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
void copyInVctor(node * root , vector<int > & v){
    if(root == NULL){
        return ;
    }

    copyInVctor(root->left , v);
    v.push_back(root->data);
    copyInVctor(root->right , v);
}
bool contains_Sum_two(node * root , int targetdata){
   vector<int > copy;
   copyInVctor(root , copy);

   int i = 0;
   int j = copy.size() - 1 ;

   while(i<j){
   int sum = copy[i] + copy[j];

   if(sum == targetdata){
    return true;
   }
   if(sum > targetdata){
    j--;
   }
   if(sum < targetdata){
    i++;
   }
   }
   return false ;
}

int main(){
// 10 8 21 7 27 5 4 2 -1
    node * root = NULL;
   BST(root);
   cout<<endl;
 
 if(contains_Sum_two(root , 11 ))
{
   cout<<"Contains the sum"<<endl;
}   
else {
   cout<<" Doesn't Contains the sum"<<endl;
} 
return 0;
}