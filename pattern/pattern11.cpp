#include<iostream>
using namespace std;

int main(){
    int i,n ;
    cin>>n;
    i=1;
    int space;
    int k=1;

    while(i<=n){
        int j=1;
         space=n-i+1;

        while(space){
            cout<<" ";
            space=space-1;

        }
        while(j<=i){
           // cout<<"*";
           //cout<<j;
           cout<<k;
           k=k+1;
            j=j+1;

        }
        cout<<endl;
        i=i+1;
    }
}