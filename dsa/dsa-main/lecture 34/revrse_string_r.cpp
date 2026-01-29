// Online C++ compiler to run C++ program online
#include <iostream>
#include <bits/stdc++.h>
using namespace std;

void r_s(char* arr,int i,int j)
{ 
    if(i>=j)
    {
        return;
    }
    
    swap(arr[i],arr[j]);
    i++;
    j--;
    r_s(arr,i,j);
    
    
}

int main() {
  char arr[]="abcdef7";
 r_s(arr,0,6);
  cout<<arr;

    return 0;
}