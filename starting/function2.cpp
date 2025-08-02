#include<iostream>
using namespace std;

int sum(int x,int y){  // parameters copy the value of arrguments
    int s= x+y;
    return s;
}
int main(){
    int a,b;
    cin>>a>>b;

    cout<< sum(a,b)<<endl;  // arguments

    return 0;
}