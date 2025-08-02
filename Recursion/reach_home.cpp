#include<iostream>
using namespace std ;

int reach(int src , int dest){

    if(src == dest){
        cout<< "pahuch gya "<<endl;
        return 1;

    }
    cout<< "source "<< src <<" destination "<< dest<<endl;

    src++;
    return reach(src,dest);
}
int main(){
    int source = 1;
    int destination = 10;

    reach(source,destination);
}