#include<iostream>
using namespace std;
int get_length(char name[]){
    int c=0;
    for(int i=0; name[i] != '\0'; i++){
        c++;
    }
    return c;
}
int main(){
 char name[20];
 cout<<"ENter you name"<<endl;
 cin>>name;
//  name[2]= '\0'; 

 cout<<"YOur name is: ";
 cout<<name<<endl;

 cout<<get_length(name)<<endl;

    return 0;
}