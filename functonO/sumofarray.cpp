#include<iostream>
using namespace std;

int sum(int arr[],int size){

    int s=0;
    for(int i=0; i<size;i++){
        s=s+arr[i];
    }
  
    return s ;

}
int main(){

    int arr[5] = {22,3,-4,6,-10};

    for(int i=0; i<5; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    cout<<sum(arr,5);
}