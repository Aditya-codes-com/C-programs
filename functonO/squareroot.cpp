   #include<iostream>
   using namespace std;


   int search(int x)
   {
      int   start = 0;
      int end = x-1 ;
      int ans = -1;

     while(start <= end){
          int mid = start + (end - start)/2;
          int square = mid*mid ;

          if(square == x){
              return mid;
            }
          else if (square < x){
               ans = mid;
               start = mid + 1;
            }
           else if (square > x) {
             end = mid -1;
            }
        }
        return ans;
    }
    int morePrecision(int n,int precision , int tempsol){
      
      double factor = 1;
      double ans = tempsol;
      
      for(int i = 0 ;i<precision ; i++ ){
        factor = factor/10;

        for(double j = ans ; j*j<n ; j= j + factor){
          ans = j;
        }
      }
      return ans ;

    }

    int main(){
        int n ;
        cout<<"enter the number x "<<endl;
        cin>>n;
        

        int tempsol = search(n);
        cout<<"the square root of x is "<<morePrecision(n , 3 , tempsol);
    }