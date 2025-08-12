    #include<iostream>
    using namespace std;
    int  binarysearch(int arr[],int size , int key){
        int start=0;
        int end = size -1;

        int mid = (start+end)/2;
        // int mid = start + (end-start)/2;

        while(start<=end){
            if(arr[mid]==key){
            return mid;
            }
            if(arr[mid]<key){
                start = mid+1;
            }
            // else (arr[mid]>key)
            else{
                end = mid -1;
            }
            mid = (start + end) /2;
                // int mid = start + (end-start)/2;

        }
        return -1;
    }
    int main(){
    int even[8]={0,1,2,3,4,5,6,7};
    int odd[7]={11,12,13,14,15,16,17};

    int a = binarysearch(even,8,3);
    int a1 = binarysearch(odd,7,17);

    cout<<" The index of number present in the array  "<<a<<endl;
    cout<<" The index of number present in the array  "<<a1<<endl;
    return 0;
    }