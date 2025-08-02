#include<iostream>
using namespace std;

int main(){
    int i,n,space ;
    cin>>n;
    i=1;

    while(i<=n){
        int j=1;
        space=i-1;
        while(space){
          cout<<" ";
          space=space-1;
    
        }
        while(j<=n-i+1){
           //cout<<"*";
           //cout<<i;
          cout<<j+i-1;
          j=j+1;

        }
        cout<<endl;
        i=i+1;
    }
}