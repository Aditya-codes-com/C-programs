#include<iostream>
using namespace std;

void reverse(string& str , int i,int j){

    if(i>j){
        return ;
    }
    swap(str[i] ,str[j]);
    i++ ;
    j-- ;
    cout<<" string after "<< i <<" step " <<str<<endl;

    reverse(str , i,j) ;
    
}
int main(){

    string str = "abcde" ;

    reverse(str , 0,str.length() - 1) ;
    cout<<endl;
    
    cout<<"string after reversing "<< str<<endl;

}