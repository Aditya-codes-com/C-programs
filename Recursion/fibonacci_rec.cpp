#include<iostream>
using namespace std;

int fibonacci(int n){

    if(n == 0){
        return 0;
    }

    if(n == 1){
        return 1;
    }
    int sum = fibonacci(n - 1) + fibonacci(n - 2);
    return sum;
}
int main(){

    int n;
    cout<<"enter the number of finacci elements"<<endl;

    cin>> n;
    cout<< fibonacci(n);
}