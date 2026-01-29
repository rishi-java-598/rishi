// Online C++ compiler to run C++ program online
// decimal to binary 
#include <iostream>
#include<math.h>
using namespace std;
int main() {
    int n;
    cout<<"Enter n:";
    cin>>n;
    int i=0,ans=0;
while(n!=0)
{
   int digit=n%2;
    
    ans=digit*pow(10,i) +ans;
    n=n/2;

    i++;

}
  
cout<<"ans="<<ans;
    return 0;
}