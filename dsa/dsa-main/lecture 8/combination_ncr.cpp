// program to calculate no. of notes of 100,50,20 and 1 in a given amount
#include <iostream>
#include<math.h>

using namespace std;
int fact(int n)
 {   int facto=1;
                    if(n==0){
                        return 1;
                    }
                    for(int i=n;i>=1;i--)
                    {
                        facto=facto*i;
                    }
                    return facto;
}

int ncr(int n,int r)
{
            int comb;
            
       int num=(fact(n));
          int denom=fact(n-r)*fact(r);
            comb=num/denom;
            return comb;
}


int main() {
    int n,r;
    cout<<"ENTER values";
    cout<<" \nn: ";
    cin>>n;
    cout<<"\tr:";
    cin>>r;
    
 cout<<"combination for nCr :"<<ncr(n,r);
    return 0;
}