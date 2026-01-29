// Online C++ compiler to run C++ program online
#include <iostream>
#include <bits/stdc++.h>
using namespace std;

bool check_p(char* arr,int i,int j)
{ 
    if(i>=j)
    return true;
    
  if(arr[i]!=arr[j])
  {
      return false;
  }
    i++;
    j--;
    check_p(arr,i,j);
    
    
}

int main() {
  char arr[]="aabkbaa";
 cout<<check_p(arr,0,6);

    return 0;
}