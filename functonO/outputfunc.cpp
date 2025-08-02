#include<iostream>
using namespace std;

int update(int a){
    a=a*a ;
   return a;

}
int main(){
    int a;
    cout<<"enter the value of a "<<endl;
    cin>>a;

    a = update(a);
    cout<<a<<endl;
  
}