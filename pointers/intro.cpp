#include <iostream>
using namespace std ;

int main(){

    int num = 5 ;

  /*  cout<<"the address of num is "<<&num <<endl;

    int *ptr = &num ;
    
    cout<<"the address is "<<ptr <<endl ;
    cout<<"the value is "<<*ptr <<endl;

    double d = 4.3 ;
    double *p2 = &d ;

    cout<<"the address is "<<p2 <<endl ;
    cout<<"the value is "<<*p2 <<endl;

    cout<<"the size of integer is "<<sizeof(num)<<endl ;
    cout<<"the size of pointer is "<<sizeof(ptr)<<endl ;
*/
    int a  = num ;
    cout <<"a before "<<num<<endl;
    a++;
    cout <<"a after "<<num<<endl;

    int *p = &num ;
    cout<<"before "<< num <<endl;
    (*p)++ ;
    cout <<" after "<<num<<endl;

    //copying a pointer
    int *q = p ;
    cout<<p <<" - "<<q<<endl;
    cout<<*p<<" - "<<*q <<endl;

    //important concept 
    int i = 3 ;
    int *t = &i ;
    *t = *t +1 ;
    cout<<*t<<endl;

    cout<<"before t "<< t <<endl;
    t = t + 1 ;
    cout<<"after t "<< t <<endl;
    

}