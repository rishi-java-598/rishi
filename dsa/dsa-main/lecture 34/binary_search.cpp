// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;
int b_s(int* arr,int k,int s,int e)
{ if(s>e)
return -1;
    int mid =s + ((-s)))/2);
    if(k==arr[mid])
    {
        return mid;
    }
    
    
    if(k>mid){
        b_s(arr,k,mid+1,e);
    }
     else{
        b_s(arr,k,s,mid-1);
    }
    
    
}

int main() {
  int arr[]={1,8,4,65,43,7};
  cout<<" "<<b_s(arr,40,0,5);

    return 0;
}