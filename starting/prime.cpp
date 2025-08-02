#include<iostream>
using namespace std;

int main(){

    int n,i=2;
    cin>>n;

    while(i<n){
        if(n%i==0){
            cout<<"not prime"<<endl;

        }
        else
        cout<<"prime"<<endl;
      
    }
          
           i=i+1;
       
        
}