#include<iostream>
using namespace std;
  
  int getMax(int num[],int size){

    int max = INT_MIN;
    for(int i =0; i<size ; i++){
        if(num[i]>max){
            max = num[i];
        }
    }
    return max;
  }

  int main(){
    
    int size;
    cout<<"enter the size of array"<<endl;
    cin>>size;

    int num[100];
  

    for(int i=0; i<size ; i++){
        cout<<"enter the "<<i+1<<" element of array"<<endl;
        cin>>num[i];
    }
    cout<<"maximum value is "<<getMax(num,size);
  }