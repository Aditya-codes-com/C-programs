#include<iostream>
using namespace std;

int Binarysearch (int arr[] , int size , int key){

    int first = 0 ; 
    int last = size - 1 ; 
      

    while(first <= 6){

        int mid = first/2 + last/2 ;

        if (key == arr[mid]){
            return mid ;
        }

        if(key > arr[mid]){
            first = mid +1;

        }
        else{
            last = mid - 1;
        }

      
    }    
          
    return -1 ;
}

int main(){
    int even[6] = {2,4,6,8,12,18};
    int odd[5] = {3,5,7,10,14};
    int item;
    cout<<"enter the item"<<endl;
    cin>>item;

    
    int num;
    cout<<"enter the number"<<endl;
    cin>>num;

    int evenIndex = Binarysearch(even , 6 , item  );
    cout<<"the index of even is "<<evenIndex<<endl;

    int oddIndex = Binarysearch(odd , 5 , num  );
    cout<<"the index of odd is "<<oddIndex<<endl;
    return 0 ;


}