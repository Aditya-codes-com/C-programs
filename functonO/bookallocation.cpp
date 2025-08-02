#include<iostream>
using namespace std;

bool ifPossible(int arr[] , int n , int m, int mid){

    int studentCount = 1;
    int pageSum = 0;

    for(int i =0 ; i<n ; i++){

        if(pageSum + arr[i] <= mid){
            pageSum += arr[i] ;
        }
        else{
            studentCount++ ;
            if(studentCount > m || arr[i] > mid){
                return false ;
            }
            pageSum = arr[i];
        }
    }
    return true ;
}
int allocateBooks(int arr[] , int n , int m){

    int start = 0;
    int sum = 0;

    for(int i = 0; i < n; i++) {
        sum += arr[i] ;
    }
    int end = sum;
    int ans = -1;

    while(start <= end){
        int mid = start + (end - start)/2 ;

        if(ifPossible(arr , n, m, mid)){
            ans = mid ;
            end = mid -1 ;
        }
        else{
            start = mid +1 ;

        }
    }
    return ans;
    
}
int main (){
    int a[4] = {10,20,30,40} ;

   cout<<"the minimum page is "<< allocateBooks(a , 4 , 2);

}
