#include<iostream>
using namespace std;

int getsum(int *arr , int n){
    
    int sum =0 ;
    for(int i = 0; i<n ; i++){
        sum = sum + arr[i];
    }
    return sum ;
}
/*
void update1(int n){
    n++ ;
}
void update2(int& n){
    n++ ;
}

int main(){

  /*  int i = 5 ;
    cout<< "before "<<i <<endl;
    update1(i);
    cout<< "after update1 "<<i << endl;               // same rhega
    update2(i);
    cout<< "after update2 "<<i << endl;               // update hoga
*/
int main(){

    int n;
    cout<<" enter the size of array " <<endl;
    cin>> n ;
    
    //variable size array
    int arr =  int[n];                              // yha pe pass by reference use hua h

    cout<<"enter the elments of array "<<endl;

    for(int i =0 ; i<n; i++){
        cin>> arr[i];
    }
    int ans = getsum(arr , n) ;
    cout <<"the answer is "<< ans <<endl;
}