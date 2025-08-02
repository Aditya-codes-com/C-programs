#include<iostream>
#include<vector>
using namespace std ;

void move(int a[], int n){
    int k= 0;
    for(int i =0 ; i<n ; i++){
        if(a[i] != 0){
            a[k++] = a[i];;
        }

    }
    
    
}
void print(int ans[] , int n){
    for(int i=0 ; i<n ; i++){
        cout<<ans[i]<<" ";
       
    }
    cout << endl ;
    
}
int main(){
    
    int a[6] = {5,1,0,3,12,0};

    move(a , 6);
    print(a , 6);
}

