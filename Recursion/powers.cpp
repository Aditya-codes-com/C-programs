#include<iostream>
using namespace std;

int power(int n,int x){

    if(n==0){
        return 1 ;
    }
    int power_of = x * power(n - 1,x);
    return power_of;
}
int main(){
    int n ;
    int x;

    cout<<"enter the base number "<<endl;
    cin>>x ;

    cout<<"enter the power "<<endl;
    cin>>n ;

    int ans = power(n,x);
    cout<<"the ans is "<<ans ;
}