
// "Buy K get M free " "

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

void cost(int free_candies , vector<int>candy){
    sort(candy.begin() , candy.end());
    int min_cost = 0;
    int free = candy.size()-1;
    int buy = 0;

    while(buy <= free){
        min_cost += candy[buy];
        free = free - free_candies ;
        buy ++ ;
    }

    cout<<"Minimum cost to purchase all the candy is "<<min_cost;
  cout<<endl;

    int max_cost = 0;
     buy = candy.size()-1;
     free = 0;
     while(buy >= free){
        max_cost += candy[buy];
        free = free + free_candies ;
        buy -- ;
    }
    cout<<"Maximum cost to have all candy is "<<max_cost;
}
int main(){
int free_candies = 2 ;
vector<int>candy = {9  , 1 , 2 , 10};

cost(free_candies , candy);


    return 0;
}