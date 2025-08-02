#include<iostream>
using namespace std;
void reverse(int arr[], int size ){
    int start = 0;
    int end = size -1 ;
    
    while(start <= end){
        swap(arr[start] , arr[end]);
        start++;
        end -- ;
    }
}
void print_array(int arr[] , int size){

        for(int i = 0 ; i < size ; i++){
            cout<<arr[i]<<" ";

        }
    cout<<endl;
}
int main(){
    int arr[6] = {2,12,43,6,9,-5};
    int X[5] = {7,8,4,15,27};

    reverse(arr,6);
    reverse(X,5);

    print_array(arr,6);
    print_array(X,5);
}