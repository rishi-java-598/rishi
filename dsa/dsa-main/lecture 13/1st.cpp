//First and Last Position of an Element In Sorted Array
//codestudio

#include<iostream>
using namespace std;





int first(int a[],int n,int k)   
{  int s=0;                              //
   int e=n-1;                            //
                                         // 
   int mid=(s+(e))/2;                    // 
      int ans;                                
   while (s<=e)                          //
   {                                     //
            if(k==a[mid])                //
            { ans=mid;
               e=mid-1;
            }              
                                         //
            if(k>a[mid])                 //
            {                            //
                s=mid+1;                 //
            }                            //
                                         // 
            if(k<a[mid])                 //
            {                            //
               e=mid-1;               //
            }                            //
                                         //
     mid=(s+(e))/2;                      //
                                         //
   }                                     //
                                         //
   return ans;                            //
                                         //
}                                        //
///////////////////////////////////////////


int last(int a[],int n,int k)   //
{  int s=0;                              //
   int e=n-1;                            //
                                         // 
   int mid=(s+(e))/2;                    // 
      int ans;                                
   while (s<=e)                          //
   {                                     //
            if(k==a[mid])                //
            { ans=mid;
               s=mid+1;
            }              
                                         //
            if(k>a[mid])                 //
            {                            //
                s=mid+1;                 //
            }                            //
                                         // 
            if(k<a[mid])                 //
            {                            //
               e=mid-1;               //
            }                            //
                                         //
     mid=(s+(e))/2;                      //
                                         //
   }                                     //
                                         //
   return ans;                            //
                                         //
}             


int main()
{   int x;
    int arr[]={1,2,3,3,3,3,4};
    
    cout<<"Enter target value :";
    cin>>x;

    cout<<"\n fist Occurence of "<<x<<" at index"<<first(arr,7,x);

        cout<<"\n last Occurence of "<<x<<" at index"<<last(arr,7,x);

   

    return 0;
}




