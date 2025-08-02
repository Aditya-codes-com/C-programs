#include<iostream>
using namespace std;

int main(){

    int n =10;
    int a= 0;
    int b=1;
    cout<<a<<" "<<b<<" ";
    
    int i=1;
    for(i=1; i<=n; i++){
        int sum = a+b;
        cout<<sum<<" ";
        a=b;
        b=sum;
        
    }
}