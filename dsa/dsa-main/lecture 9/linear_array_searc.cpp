//linear search in an array
#include <iostream>
#include <math.h>
#include <climits>
using namespace std;

int search(int a[],int n,int tar)
{
    int index=0;
    for(int i=0;i<n;i++)
    {
        if(a[i]==tar)
        {
            return index;
        }
        
        index++;
    }
   return -1;
}

int main() {
    int x,tar;
    cout<<"Enter size:";
    cin>>x;
    int arr[x];
    
    cout<<"Enter array :";
    for(int i=0;i<x;i++)
    {
        cin>>arr[i];
    }
    
    cout<<"Enter the value you want to find :";
    cin>>tar;
    
    if(search(arr,x,tar)==-1)
    {
          cout<<"Element is not present in the array";
  
    }
    else{
          cout<<"Element is present in the array on "<<search(arr,x,tar)<<" index";
}
   

    return 0;
}