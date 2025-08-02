#include<iostream>
using namespace std;

// galat h , time complexity is more
//use XOR TO SOLVE

 int ans= 0;
void unique(int arr[],int n){
    for(int i=0 ; i<n ; i++){
        for(int j= i+1 ; j<n ; j++){
            if(arr[i] == arr[j]){

                cout<<"element "<<arr[i]<<" is not unique "<<endl;
           
            }   
             
        }
        
    
    }
}

int main(){
    int arr[5] = {1,3,4,1,3};

    unique(arr,5);
}