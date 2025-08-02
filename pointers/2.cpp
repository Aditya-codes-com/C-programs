#include<iostream>
using namespace std ;

int main(){

    int arr[10] = {23 ,4,15,46};

    cout<<"the address of first element is "<<arr <<endl;
    cout<<arr[0]<<endl;
    cout<<"the address of first element is "<<&arr[0] <<endl;
    
    cout<< "4th "<< *arr <<endl;
    cout<< "5th "<< *arr + 1 <<endl;  
    cout<< "6th "<< *(arr + 1) <<endl;
    cout<< "7th "<< arr[3] <<endl;


    int i = 2;
    cout<< i[arr]<< endl;

    int *ptr = &arr[1] ;
    cout << *ptr <<endl ;
}