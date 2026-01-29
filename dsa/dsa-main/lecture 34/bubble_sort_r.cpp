// Online C++ compiler to run C++ program online
#include <iostream>
#include <bits/stdc++.h>
using namespace std;
void print(int *a,int n)
{
    for(int i =0;i<n;i++){
        cout<<a[i]<<", ";
    }
}

void bubble(int* arr,int n)
{ if(n==1 ||n==0)
    return ;
    bool swapped = false;
    for(int i=0;i<n-1;i++)
    {
            if(arr[i]>arr[i+1]){
            swap(arr[i],arr[i+1]);
            swapped=true;
            }
    }cout<<"print steps";
    if(swapped==false){
        return;
    }
    bubble(arr,n-1);
    
    
}

int main() {
int a[]={1,5,6,2,3,4};
int n=sizeof(a)/sizeof(a[0]);
print(a,n);
bubble(a,n);
cout<<endl;
print(a,n);


return 0;
}