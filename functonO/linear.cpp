#include<iostream>
using namespace std;

bool search(int arr[],int size,int key){

    for(int i=0; i<size;i++){
       if(arr[i]==key){
        return 1;
       }
    }
  
    return 0 ;

}
int main(){

    int arr[10]= {2,8,9,7,44,21,18,-15,27,11};

    int key ;
    cout<<"enter the searching element"<<endl;
    cin>>key;

    bool found = search(arr,10,key);

    if(found){
        cout<<"the element is present "<<endl;
    }
    else{
        cout<<"element is not present "<<endl;
    }

}