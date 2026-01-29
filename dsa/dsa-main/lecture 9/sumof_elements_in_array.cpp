//sum of all element in array
#include <iostream>
#include <math.h>
#include <climits>
using namespace std;

int sum(int a[],int n)
{
    int sum=0;
    for(int i=0;i<n;i++)
    {
        sum+=a[i];
    }
    return sum;
}

// int MIN(int a[],int n)
// {
//     int min=INT_MAX;
//     for(int i=0;i<n;i++)
//     {
//         if(a[i]<min)
//         min=a[i];
//     }
//     return min;
// }

// void pra(int a[],int n)
// {   for(int i=0;i<n;i++)
//     {
//         cout<<" "<<a[i];
//     }
// }
int main() {
    int x;
    cout<<"Enter size:";
    cin>>x;
    int arr[x];
    
    cout<<"Enter array :";
    for(int i=0;i<x;i++)
    {
        cin>>arr[i];
    }
    
    cout<<"sum of all elements in an array is "<<sum(arr,x);

   

    return 0;
}