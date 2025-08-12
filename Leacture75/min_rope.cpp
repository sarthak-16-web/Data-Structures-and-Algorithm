#include<iostream>
#include<queue>
using namespace std;

int MIN_Ropes(int arrr[] ,  int size)
{
    priority_queue<int , vector<int> , greater <int>> mh;
    for(int i=0; i<size; i++){
        mh.push(arrr[i]);
    }

    int sum =0;
    while(mh.size() > 1){
        int a = mh.top();
        mh.pop();
    
     int b = mh.top();
        mh.pop();

        int c = a+b ;
        sum += c;
        mh.push(c);
    }
    return sum;
    
}

int main(){

int arr[4] = {4,23,12,36} ;


int ans = MIN_Ropes(arr , 4);
cout<<"The min cost for comoine into one rope "<<ans<<endl;

    return 0;
}