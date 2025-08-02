#include<iostream>
using namespace std;

int ways(int nStairs){

    if(nStairs < 0)
        return 0;

    if(nStairs==0)
        return 1 ;

    int ans = ways(nStairs -1) + ways(nStairs - 2);
    return ans ;
}
int main(){
    int n;
    cout<<"enter the no. of stairs to climb "<<endl;
    cin>>n;

   cout<< ways(n);
}
 
// time delay 
