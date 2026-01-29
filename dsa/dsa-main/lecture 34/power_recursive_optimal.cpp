// Online C++ compiler to run C++ program online
#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int po(int a,int p)
{ int ans=1;
    if(p==0){
        return 1;
    }
    
   if(p%2==0)
   {
      ans= ans*po(a,p/2)*po(a,p/2); 
   }
   else{
       ans = ans*a*po(a,p/2)*po(a,p/2);
   }
    return ans;
}

int main() {
int a=3;
cout<<po(a,11);

    return 0;
}