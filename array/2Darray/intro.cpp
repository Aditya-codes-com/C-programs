#include<iostream>
using namespace std ;

bool ifpresent(int arr [] [3], int target ,int row ,int col){

    for(int i =0 ; i< row; i++ ){
        for(int j=0; j<col ; j++){
            if(arr[i][j] == target){
                return 1 ;
            }
        }
    }
    return 0 ;
}

void printsum(int arr[][3] ){

    cout<<"printing the sum "<<endl;
    for(int row = 0; row<3 ;row++){
        int sum = 0;
        for(int col = 0;col <3 ;col++){
            sum += arr[col][row] ;
        }
        cout<<sum<<" ";
    }
    cout<<endl;
}




int main(){

    int arr[3] [3] ;
   
   //taking input on row
 /*   for(int i = 0 ; i<3 ; i++){
        for(int j = 0 ; j<4 ; j++){
            cin>>arr[i][j] ;
        }
    }*/

    //taking input on col
    for(int i = 0 ; i<3 ; i++){
        for(int j = 0 ; j<3 ; j++){
            cin>>arr[j][i] ;
        }
    }

    //to print the array 
    for(int i =0; i<3 ; i++){
        for(int j =0 ; j<3 ; j++){
            cout<< arr[i][j] << " " ;
        }
        cout<<endl;
    }

    cout<<"enter the elment to be searched "<<endl;
    int target ;
    cin>>target ;

    if(ifpresent(arr , target , 3 , 3)){
        cout<<"element found "<<endl;
    }
    else{
        cout<<"element not found ";
    }

    printsum(arr);
    return 0;
}