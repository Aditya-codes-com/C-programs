#include<iostream>
using namespace std ;

int power(int a , int b){

    if(b == 0){
        return 1 ;
    }
    if(b == 1){
        return a ;
    }

    int ans = power(a, b/2) ;

    //if b is even
    if(b%2 == 0){
        return ans*ans ;
    }
    else{
        return a*ans *ans ;
    }
}
int main(){

    int a , b;
    cout<<"enter the value of base : ";
    cin>> a;
    cout<<"enter the value of power : ";
    cin>> b;

    cout<<"the value of a ki power b is : "<<power(a,b)<<endl ;
}