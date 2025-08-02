#include<iostream>
using namespace std ;

int Sumission(int arr [], int size){


    if(size == 0){
        return 0 ;
    }

    int ans = arr[size - 1] + Sumission(arr , size - 1);
    return ans ;
}
int main(){

    int arr[5] = {2,4,7,6};
    int size = 5;

    cout<<"the sum of array is "<<Sumission(arr , size)<<endl;
}

