#include<iostream>
using namespace std;

void one_p_reverse(string &str , int i){
  
  int k = str.length() -i -1;
    if(i>k)
    return ;

    swap(str[i] , str[k]);


    one_p_reverse(str , i+1 );

}
int main(){


string s = "sarethak";
one_p_reverse(s , 0);

cout<<s<<endl;

    return 0;
}