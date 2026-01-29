//max and min of array
#include <iostream>
#include <math.h>
#include <climits>
using namespace std;

int MAX(int a[],int n)
{
    int max=INT_MIN;
    for(int i=0;i<n;i++)
    {
        if(a[i]>max)
        max=a[i];
    }
    return max;
}

int MIN(int a[],int n)
{
    int min=INT_MAX;
    for(int i=0;i<n;i++)
    {
        if(a[i]<min)
        min=a[i];
    }
    return min;
}

void pra(int a[],int n)
{   for(int i=0;i<n;i++)
    {
        cout<<" "<<a[i];
    }
}
int main() {
    int x;
    cout<<"Enter size:";
    cin>>x;
    int arr[x];
    
    for(int i=0;i<x;i++)
    {
        cin>>arr[i];
    }
    
    cout<<"Maximum element is "<<MAX(arr,x);
        cout<<"\nMinimum element is "<<MIN(arr,x);

   

    return 0;
}