#include<iostream>
using namespace std ;


int search(int *arr , int s,int e, int key ){

    if(s>e){
        return -1;

    }
    int mid = s + (e -s)/2 ;

    if(arr[mid] == key){
        return 1 ;
    }
    if(key > arr[mid]){
        return search(arr , mid+1 ,e ,key) ;
    }
    else
        return search(arr ,s ,mid -1 , key);
    
}
int main(){

    int arr[5] = {9,11,16,25,54};
    int size = 5 ;
    
    int key ;
    cout<<"enter the key to be searched : ";
    cin>> key ;
    cout<<endl;

    int ans = search(arr ,0,size -1 , key) ;
    if(ans == 1){
        cout<<"present "<<endl;
    }
    else{
        cout<<"not prsent"<<endl;
    }
}