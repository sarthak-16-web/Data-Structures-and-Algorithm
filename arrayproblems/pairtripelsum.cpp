#include<iostream>
using namespace std;
void triplesum(int arr[],int size, int sum)
{
    for(int i=0; i<size; i++)
{
         for(int j=i+1; j<size; j++)
    {
         for(int k=j+2; k<size; k++)
         {
        if(arr[i]+arr[j]+arr[k]==sum)
        {
            cout<<arr[i]<<" "<<arr[j]<<" "<<arr[k]<<endl;
        }
         }
    }
}
}
// ismey sari possibilites ayengi agar differnt chaiye toh loop ko +1
int main(){

int arr[10]={1,2,3,4,5,6,1,2,5,10};
int sum=7;

triplesum(arr,10,sum);




    return 0;
}