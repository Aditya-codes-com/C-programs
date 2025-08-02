#include<iostream>
using namespace std;
int main(){

    int a,b;
    cout<<"enter the value of a "<<endl;
    cin>>a;
    cout<<"enter the value of b"<<endl;
    cin>>b;



    switch(b){

          case 1: cout<<(a/100)<<endl;
                  a=a%100;
                


          case 2: cout<<(a/50)<<endl;
                  a=a%50;
                

          case 3: cout<<(a/20)<<endl;
                  a=a%20;
                  

          case 4: cout<<(a/1)<<endl;
                 
                   break;

          
                    

           default : cout<<"enter a valid opeation "<<endl;                                                
    } 
}