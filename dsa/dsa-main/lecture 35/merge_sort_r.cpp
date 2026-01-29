// Online C++ compiler to run C++ program online
#include <iostream>
#include<bits/stdc++.h>
using namespace std;

void merge(int *arr,int s,int e){
    
    int mid=s+(e-s)/2;
    int len1= mid-s+1;
    int len2= e-mid;
    int *arr1 = new int[len1];
    int *arr2 = new int[len2];
    int mainindex=s;

    for(int i=0;i<len1;i++)
    {
            arr1[i]=arr[mainindex++];
    }
    mainindex = mid+1;
    for(int i=0;i<len2;i++)
    {
        arr2[i]=arr[mainindex++];
    }
    int i=s;
    int index1=0;
    int index2=0;
    while(index1<len1 && index2<len2){
        
        if(arr1[index1]<arr2[index2]){
            arr[i++]=arr1[index1++];
        }
        else{
                        arr[i++]=arr2[index2++];
        }
        
        
    }
    
    while(index1<len1)
    arr[i++]=arr1[index1++];
    
    while(index2<len2)
    arr[i++]=arr2[index2++];
    
    
    
    
}



void mergesort(int *arr,int s,int e)
{   
    if(s>=e){
        cout<<"return"<<endl;
        cout<<"start->"<<s<<" end->"<<e<<endl;
        return ;                            //    int arr[]={4,3,5,6,7};

    }
        int mid=s+(e-s)/2;
        cout<<"first"<<endl;
        cout<<"start->"<<s<<" end->"<<e<<endl;

    mergesort(arr,s,mid);
        cout<<"secomnnd"<<endl;
         cout<<"start->"<<s<<" end->"<<e<<endl;
    mergesort(arr,mid+1,e);
   
    
    merge(arr,s,e);
    
    
}



int main() {
    int arr[]={4,3,5,6,7};
    int n= sizeof(arr)/sizeof(arr[0]);
    
    mergesort(arr,0,n-1);
    
    // for(int i:arr){
    //     cout<<i<<",";
    // }
     for(int i=0;i<n;i++){
        cout<<arr[i]<<",";
    }
    

    return 0;
}