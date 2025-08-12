#include<iostream>
using namespace std;

int sum (int x , int y , int z=10) // yaha defaukl value z ki 10 hai  
                                    //  agar z ki value main function se aa gyi toh uski le leneg nhi defauklt le lengey
{
    int ans = x+y+z;
    return ans;
}
int main(){
int a =10;
int b=12;

cout<<sum(a,b);
    return 0;
}