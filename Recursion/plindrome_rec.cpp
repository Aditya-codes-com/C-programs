#include<iostream>
using namespace std ;

bool check_palindrome(string str ,int i,int j){

    if(i>j){
        return true ;

    }
    if(str[i] != str[j]){
        return false;
    }
    else{
        return check_palindrome(str , i+1 , j-1) ;
    }

}
int main(){

    string str = "abccba" ;

    bool ans = check_palindrome(str , 0 , str.length()-1) ;

    if(ans){
        cout<<"it is a palindrome"<<endl ;

    }
    else{
        cout<<"it is not palindrome"<<endl ;

    }
}