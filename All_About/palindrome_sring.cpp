#include<iostream>
using namespace std;

// withou effecting the space complexity checking the palindrome
// do string aaray bana kar k toh kar sktey hai lekin space complexity chnge  hogi
int length(char name[]){
    int s=0;
    for(int i=0; name[i]!='\0'; i++){
        s++;
    }
    return s;
}
bool check(char name[] , int a ){
    int s = 0;
    int e = a-1;

    while(s<=e){
        if(name[s]== name[e]){
            s++;
            e--;
            return true;
        }
        else{
            return false;
        }
    }
   
}
int main(){
char name[20];
cout<<"Enter the string for check whether a palindrome or not : ";
cin>>name;

int  a = length(name);

 bool c = check(name , a);

 if(c == true){
    cout<<"Is a palindrome"<<endl;
 }
 else
 {
    cout<<"Not a palindorme"<<endl;

 }

    return 0;
}