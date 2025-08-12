// #include<iostream>
// #include<stack>
// using namespace std;


// void reverse(stack<int>sher )
// {
//     if(sher.empty()){
//         return ;
//     }
    
//     int ans = sher.top();
//     cout<<ans<<" ";
//     sher.pop();
//     return  reverse(sher);

// }


// int main(){
    
//     stack<int> sher;
//     sher.push(6);
//     sher.push(5);
//     sher.push(3);
//     sher.push(2);
//     reverse(sher);
// }


#include<iostream>
#include<stack>
using namespace std;

void insert(stack<int>&sher , int data){
    if(sher.empty()){
        return sher.push(data);
    }

    int a = sher.top();
    sher.pop();
    insert(sher , data);
    sher.push(a);
    
}

void recurssion(stack<int>&sher , int count ){
        
        if(sher.empty()){
            return ;
        }

        int ans = sher.top();
        sher.pop();     
       

        recurssion(sher , count+1);
        insert(sher , ans);


}

void reverse(stack<int >&sher){
    if(sher.empty()){
        return ;
    }
       int count = 0;
       recurssion(sher , count);
}

int main(){

stack<int> sher;
sher.push(31);
sher.push(32);
sher.push(33);
sher.push(30);


reverse(sher);

while(!sher.empty()){
    int ans = sher.top();
    sher.pop();
    cout<<ans<<" ";
}

    return 0;
}