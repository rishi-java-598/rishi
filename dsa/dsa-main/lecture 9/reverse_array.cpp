//reverse an array
#include <iostream>
#include <math.h>
#include <climits>
using namespace std;

void reverse(int a[],int n)
{
   int temp;


    for(int i=0,x=n-1;i<=x;i++,x--)
    {   
        temp=a[i];
        a[i]=a[x];
        a[x]=temp;
    }
  
}

void print(int a[],int n)
{
    for(int i=0;i<n;i++)
    {    
        cout<<" "<<a[i];
       if(i==n-1)
       continue;
        cout<<",";
    }

}

int main() {
    int x,tar;
    cout<<"Enter size:";
    cin>>x;
    int arr[x];
    
    cout<<"\nEnter array :";
    for(int i=0;i<x;i++)
    {
        cin>>arr[i];
    }  
    
    cout<<" original array is";
    print(arr,x);
    
    reverse(arr,x);
    
     cout<<"\n Reversed array is";
    print(arr,x);
    
   

    return 0;
}