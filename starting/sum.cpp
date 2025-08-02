#include<iostream>
using namespace std;
int main(){

    int n;
    cin>>n;
   int p=1;
    int s=0;
    
    while(n!=0){
        int digit=n%10;
        p=p*digit;
        s=s+digit;
        n=n/10;

    }
    cout<<(p-s)<<endl;
}