#include<iostream>
using namespace std;

char tolowerCase(char ch){
    if(ch >= 'a' && ch<= 'z'){
        return ch;
    }
    else{
        char temp = ch -'A' +'a';
        return temp ;
    }
}

bool palindrone(char z[] , int n){
    int s = 0;
    int e = n-1 ;
    while(s<e){
        if(tolowerCase(z[s]) != tolowerCase(z[e])){
            return 0;
        }
        else{
            s++ ;
            e-- ;
        }
    }
    return 1;
}

void reverse(char a[] , int n){
    int s= 0;
    int e = n-1;

    while(s <e){
        swap(a[s++] , a[e--]);
    }
}

int getlength(char name[]){
    int count = 0 ;
    for(int i = 0;name[i] != '\0'; i++){
        count++;
    }
    return count;
}

int main(){

    char name[20];

    cout<<"enter your name "<<endl;
    cin>>name;

   // name[5] = '\0';

    cout<<"your name is "<<name<<endl;
    int len = getlength(name);
    cout<<"the lenght of name is "<<len<<endl;

    reverse(name , len);
    cout<<"your name is "<<name<<endl;

    cout<<"is it a palindrone or not :"<<palindrone(name , len)<<endl;


    char x[10] = "aditya ";
    cout<< x;
}