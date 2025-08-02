#include<iostream>
using namespace std;

int main(){

    int n;
    cout<<"input the number"<<endl;
    cin>>n;
    int flag=0;

    for(int i=2;i<n/2;i++){
        if(n%i==0){
            flag=1;
            break;
        } 
    }            
       
        if(flag==0){
        cout<<"it is a prime nnumber"<<endl;
        }
         else{
         cout<<"it is not a prime number"<<endl;
        }
     
  /*  for(int i=0; i<=15;i=i+2){
        cout<<i<<" ";

        if(i&1){
            continue;
        }
        i++;
    }
    */
    
}