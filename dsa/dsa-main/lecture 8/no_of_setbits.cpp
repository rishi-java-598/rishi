// to find total no. of set bits in two no.s
#include <iostream>
#include <math.h>
using namespace std;

int NO_of_setbits(int a,int b)
{
   int  count=0;
    while(a!=0)
    {
        if(a&1==1)
        {
            count++;
        }
        a=a>>1;
    }
    while(b!=0)
    {
        if(b&1==1)
        {
            count++;
        }
        b=b>>1;
    }
    return count;
}



int main() {
    int a,b;
    cout<<"Enter first no. =";
    cin>>a;
    cout<<"\nEnter second no.=";
    cin>>b;
    cout<<"total no. of set bits in "<<a<<" and "<<b<<" = "<<NO_of_setbits(a,b);
    
    
    
    

    return 0;
}