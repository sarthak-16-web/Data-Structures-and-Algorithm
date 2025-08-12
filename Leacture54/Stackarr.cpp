#include<iostream>
using namespace std;

class stack{
    public:
    int *arr ;
    int size ;
    int top ;

    stack(int n ){
        this->size = n;
        arr = new int[size];
        top = -1;
    }

    void push(int data){
        
       if(size - top > 1 ){
         top ++;
         arr[top] = data;      
         }
       else{
          cout<<"Stack Overflow"<<endl;
    }
    }
   

    void pop(){
        if(top>=0){
           top--;
        }
        else{
            cout<<"Stack Underflow"<<endl;
        }

    }

    bool checkEmpty(){
        if(top==-1){
            cout<<"Stack is Empty"<<endl;
        }
        else{
            cout<<"Stack  is Not empty"<<endl;
        }
    }

    int topElement(){
        if(top>=0 && top<size){
       return arr[top];
        }
        else{
            cout<<"Stack has no top  element to be showed : empty "<<endl;
            return -1;
        }
    }
};

int main(){


 stack st(5);
 st.push(22);
 st.push(2);
 st.push(42);
 st.push(72);
 st.push(62);
 st.push(2);

//  cout<<"Top element is : "<<st.topElement()<<endl;
 st.pop();
//  cout<<"Top element is : "<<st.topElement()<<endl;

st.checkEmpty();
 st.pop(); st.pop(); st.pop(); st.pop();
//  st.pop();
 st.checkEmpty();
//  cout<<"Top element is : "<<st.topElement()<<endl;
 st.topElement();

    return 0;
}