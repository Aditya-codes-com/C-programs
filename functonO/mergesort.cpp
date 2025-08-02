#include<iostream>
#include<vector>
using namespace std;

void merge(int a1[] , int n, int a2[] , int m ,int a3[]){

    int i=0 , j=0;
    int k=0;

    while(i<n && j<m){

        if(a1[i] < a2[j]){
            a3[k++] = a1[i++];
        }
        else{
            a3[k++] = a2[j++];
        }
    }
    // copy kardo first array k remaining element ko
    while(i<n){
        a3[k++] = a1[i++];
    }
    // copy kardo first array k remaining element ko
    while(j<m){
        a3[k++] = a2[j++];
    }

}
void print(int ans[] , int n){
    for(int i=0 ; i<n ; i++){
        cout<<ans[i]<<" ";
       
    }
    cout << endl ;
    
}
int main(){
    int a1[6] = {1,2,3,1,4};
    int a2[4] = {2,5,6};

    int a3[10] = {0};

    merge(a1,6,a2 , 3, a3 );

    print(a3 , 9);
}