#include<iostream>
#include<stack>
using namespace std;

void check(stack<int>&element , int data){
  
   if(element.empty()){
   return element.push(data);
   }
   int ans = element.top();
   if(ans < data){
    return  element.push(data);
   }
   else{
    element.pop();
    check(element , data);
    element.push(ans);
   }
   

}



void holdingpartrecurssion(stack<int>&element){
    if(element.empty()){
        return ;
    }

    int ans = element.top();
    element.pop();
    holdingpartrecurssion(element);
    check(element , ans);
}


void sort (stack<int>&element){
    if(element.empty()){
        return ;
    }

    holdingpartrecurssion(element);
}
void display(stack<int>element){
    while(!element.empty()){
        int ans = element.top();
        element.pop();
        cout<<ans<<" "; 
    }
}

int main(){

stack<int> element ;
element.push(5);
element.push(-2);
element.push(-9);
element.push(-7);
element.push(3);
cout<<"Before sorting : " ;
display(element);

sort(element);
cout<<endl;
cout<<"After sorting : " ;

 display(element);
    return 0;

    
}