#include<iostream>
using namespace std ;

bool sorted(int arr[] , int size){
    
    if(size == 0 || size == 1){
        return true;
    }
    if(arr[0] > arr[1]){
        return false ;

    }
    bool remainingPart = sorted(arr + 1,size -1);
    return remainingPart;

}
int main(){

    int arr[5] = {2,5,10,8,9};

    int size = 5;

    bool ans = sorted(arr , size);
    if(ans)
        cout<<"it is a sorted array"<<endl;
    
    else{
        cout<<"it is not a sorted array"<<endl;
    }
}