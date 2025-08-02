#include<iostream>
using namespace std;

int main(){ 
    
    char name[] ="hello";

    int s = 0;
    int e = 11;

    while(s<e){
        swap(name[s++] , name[e--]);
    }
    cout<<name;
}