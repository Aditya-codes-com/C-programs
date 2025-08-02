#include<iostream>
using namespace std;

void printCount(int n){
    for(int i=1; i<=n; i++){
        cout<<i<<" ";
    }
  
}
int main(){
    int a ;
    cin>>a;
       printCount(a);
}