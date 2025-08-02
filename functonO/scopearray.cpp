#include<iostream>
using namespace std;

void update(int arr[],int size){
    cout<<"inside the main function "<<endl;
    
// updating the value in array
arr[0]= 100;;

    for(int i=0; i<size; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    cout<<"going back to main fuction "<<endl;
}
int main(){

    int arr[3] = {22,3,5};

    update(arr,3);

    cout<<"printing in main function "<<endl;
    for(int i=0; i<3; i++){
        cout<<arr[i]<<" ";
    }
}