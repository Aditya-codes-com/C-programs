#include<iostream>
using namespace std;

int firstOccurrence(int arr[],int size ,int key){
    int start = 0;
    int end = size -1 ;
     int ans = -1;

    while(start<=end){
        int mid = start + (end - start)/2;

        if(key == arr[mid]){
             ans = mid;
            end = mid - 1;
        }
        else if(key >  arr[mid]){
            start = mid +1;
        }
        else if(key <  arr[mid]){
            end = mid -1;
        }
    }
    return ans ;
}

int lastOccurrence(int arr[],int size ,int key){
    int start = 0;
    int end = size -1 ;
     int ans=-1;

    while(start<=end){
       int mid = start + (end - start)/2;

        if(key == arr[mid]){
             ans = mid;
            start = mid + 1;
        }
        else if(key > arr[mid]){
            start = mid +1;
        }
        else if(key < arr[mid]){
            end = mid -1;
        }
    }
    return ans ;
}
int main (){
    int even[6] = {1,2,3,3,3,4};
     int item;
    cout<<"enter the element"<<endl;
    cin>>item;

    cout<<"the first occurrence is at the index "<<firstOccurrence(even,6,item)<<endl;
    cout<<"the last occurrence is at the index "<<lastOccurrence(even,6,item)<<endl;
    return 0 ;
}  