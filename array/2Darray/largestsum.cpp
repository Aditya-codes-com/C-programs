#include<iostream>
using namespace std;

int largestsum(int arr[][3] ){

    int max = 0;
    int rowindex = -1;

    for(int row = 0; row < 3;row++){
        int sum = 0;
        for(int col = 0; col<3 ;col++){
            sum += arr[row][col];
        }
        cout<<"the sum of  row "<<row<<" is "<<sum<<endl;
        
        if(max < sum){
            max = sum;
            rowindex = row;

        }
    }
    cout<<"the maximum sum is "<<max <<endl;
    return rowindex;

}
int main(){

    int arr[3] [3] ;
   
    //taking input on row
  /*  for(int i = 0 ; i<3 ; i++){
        for(int j = 0 ; j<3 ; j++){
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
    int largest = largestsum(arr);
    cout<<"the largest sum is at row "<<largest<<endl;
}