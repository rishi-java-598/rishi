// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;

int pivot(int a[],int n)
{
    int s=0;
    int e=n-1;
    int mid=(s+e)/2;
                    
    while(s<e)          
    {
        if(a[mid]>=a[0])
        {
            s=mid+1;
        }
        else
        {
            e=mid;
        }
      mid=(s+e)/2; 
    }
    return s;
    
    
}



int main() {
    int a[]={8,10,17,1,3};
    int n =sizeof(a)/sizeof(a[0]);
    cout<<n;
    cout<<"pivot element is at index "<<pivot(a,n);
    

    return 0;
}