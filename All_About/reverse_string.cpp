#include<iostream>
using namespace std;
int length(char name[]){
    int c=0;
    for(int i=0; name[i] != '\0'; i++){
        c++;
    }
    return c;
}
void reverse(char name[] , int a){
    int s = 0;
    int e = a-1;

    while(s<=e){
        swap(name[s], name[e]);
        s++;
        e--;
    }
}
void print(char name[],int a){
   for(int i=0; i<a; i++){
    cout<<name[i];
   }
}
int main(){
char name[20];
cout<<"Enter the name"<<endl;
cin>>name;
int a  = length(name);
reverse(name, a);
print(name,a);
if(print(name,a) == name){
    return true;
}
    return 0;
}