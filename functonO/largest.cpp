#include<iostream>
using namespace std;

int main(){
    int a[6] = {2,7,4,9,15,21};

    int max = a[0];

    for(int i= 1 ; i < 6 ; i++){

        if(a[i] > max){
            max = a[i];
        }
    }
    cout<<"the largest number is "<<max ;
}