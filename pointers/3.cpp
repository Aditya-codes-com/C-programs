#include<iostream>
using namespace std ;

int main(){

    int arr[10] = {1,2,3,4,5};

    cout<< &arr <<endl ;
    cout<< arr <<endl ;
    cout<< *arr <<endl ;
    
    //ERROR
    //arr = arr + 1 ;

    int *ptr = &arr[0] ;

    cout<< ptr << endl;
    ptr = ptr + 1 ;
    cout<< ptr <<endl;

}