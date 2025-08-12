#include<iostream>
#include<vector>
using namespace std ;

int no_of_ways_to_colour(int n  , int x){
  
    if(n == 1){
        return x;
    }
    if(n==2){
        return x + x*(x-1);
    }
    cout<<"sde";
    return no_of_ways_to_colour((n-2)*(x-1), x) + no_of_ways_to_colour((n-1)*(x-1),x) ;
}
int main(){
vector<int>plot = {1 ,2 , 3 , 4};
vector<char>colour = {'r' , 'b' , 'g'};
int  n = plot.size();
int  x = colour.size();


int ans = no_of_ways_to_colour(n , x);
cout<<ans;

    return 0;
}