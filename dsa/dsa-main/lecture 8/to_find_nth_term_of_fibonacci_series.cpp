// to find nth term of fibonacci series
#include <iostream>
#include <math.h>
using namespace std;

int fibo(int n)
{ int count=0;
   int a=0,b=1;
   int nxt;
       for(int i=0;i<n;i++)
       {  if(i==0)
       {
           count=1;
           nxt=0;
           continue;
       }
           
           nxt=a+b;
              a=b;
           b=nxt;
        
           count++;
           if(count==n)
           {
               return nxt;
           }
       }
}



int main() {
    int a;
    cout<<"Enter no. =";
    cin>>a;
   
    cout<<a<<"th term in fibonacci series is "<<fibo(a-1);
    
    
    
    

    return 0;
}