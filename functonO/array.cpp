#include<iostream>
using namespace std;
  
/*void  printArray(int array[] , int size){ 
    for(int i=1;i<size; i++){
        
        cout<<array[i]<<" "<<endl;
    }
    cout<<"printing done"<<endl;
}
*/
int main(){
      int first[5] = {2,4,6};

      cout<<first[2]<<endl;
      
    char ch[5] = {'a', 'b', 'c', 'r', 'p'}; 

    for(int i=0;i<5; i++){
        cout << ch[i] <<" ";
    }
    cout<<endl;
    int a[5] = {1,22,3,4,8};
    for(int i=4;i>=0;i--){
        cout<<a[i]<<" ";
    } 


}