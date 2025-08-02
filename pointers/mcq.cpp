#include<iostream>
using namespace std ; 

int main(){
/*
    int first = 7;
    int *p = &first ;
    int *q = p ;
    (*q)++ ;

    cout<< first << endl;
    cout<< *q <<endl;
    
*/
   int first = 8;
   int second = 11;
   int *third = &second ;
   
   first = *third ;
   *third = *third + 2 ;

   cout<< first << " " << second << endl;
   
/*
   float f = 12.5 ;
   float p = 21.5 ;
   float *ptr = &f ;
   (*ptr)++ ;
   *ptr = p ;

   cout<< f <<" "<< *ptr << " "<< p<<endl ;


   int first = 100 ;
   int *z = &first ;
   int **q = &z ;

   int second  = ++(**q) ;
   int *r = *q ;
   ++(*r) ;

   cout<< first << " " << second << endl;
*/
}