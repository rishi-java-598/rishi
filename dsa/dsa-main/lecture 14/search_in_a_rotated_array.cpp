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
 int binary_search(int a[],int k,int s,int e)//
{                            //
                                         // 
   int mid=(s+(e))/2;                    // 
                                         //
   while (s<=e)                          //
   {                                     //
            if(k==a[mid])                //
            {return mid;}                //
                                         //
            if(k>a[mid])                 //
            {                            //
                s=mid+1;                 //
            }                            //
                                         // 
            if(k<a[mid])                 //
            {                            //
                e=mid-1;                 //
            }                            //
                                         //
     mid=(s+(e))/2;                      //
                                         //
   }                                     //
                                         //
   return -1;                            //
                                         //
}                                        //
                                         // 
///////////////////////////////////////////





int main() {
    int a[]={8,10,17,1,3};
    int n =sizeof(a)/sizeof(a[0]);
    int k,p;
    cout<<"Enter key :";
    cin>>k;
  int s=0;
    p=pivot(a,n);
    
    if(a[p]<=k && k<=a[n-1])
    {
  cout<<"iteam present at index "<<binary_search(a,k,p,n-1);
    }

    else{
        cout<<"iteam present at index "<<binary_search(a,k,s,p-1);

    }

    return 0;
}