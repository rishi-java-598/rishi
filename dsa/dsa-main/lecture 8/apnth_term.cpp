// to find nth term of ap
#include <iostream>
#include <math.h>
using namespace std;

int ap(int x,int j,int d)
{
   int  n=(x*d)+j;
  return n; 
}



int main() {
    int j,x,d;
    cout<<"Enter first term of ap =";
    cin>>j;
    cout<<"\nEnter common difference =";
    cin>>d;
    cout<<"Enter term you want to find =";
    cin>>x;cout<<"th";
    cout<<x<<"th term of ap is"<<ap(x-1,j,d);
    
    

    return 0;
}