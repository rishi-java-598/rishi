
//sum of first n even no.s
#include <iostream>
using namespace std;
int main() {
    // Write C++ code here
   int n,i,j;
   cout<<"Enter no. upto which youy want to print sum of even no. :";
   cin>>n;
   int sum=0;
   i=2;
   while(i<=n){
              sum+=i;
       i+=2;

       
   }
cout<<sum;

    return 0;
}