#include<bits/stdc++.h>
using namespace std;

int partition(int *arr,int s,int e)
{   int p=s;
   int pivot=arr[s];
   for(int i=s+1;i<=e;i++){
    if(arr[i]<=pivot){
        p++;
    }
   }

    swap(arr[p],arr[s]);
int i=s,j=e;

   while(i < p && j > p)
   {
       while(arr[i]<pivot){
        i++;
       }
       while(arr[j]>pivot){
        j--;
       }

    if(i < p && j > p)
    swap(arr[i++],arr[j--]);

   }
  
return p;


}

void quicksort(int *arr,int s,int e)
{
 if(s>=e)
 return;

   int p = partition(arr,s,e);

   quicksort(arr,s,p-1);
   quicksort(arr,p+1,e);


}




int main()
{
    int arr[]={8,4,2,2,4,5,4,1,20};
    int n= sizeof(arr)/sizeof(arr[0]);

    quicksort(arr, 0,n-1);
    
    for(int i:arr){
        cout<<i<<",";
    }

    return 0;
}









