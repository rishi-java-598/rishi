//binary search
//Element should be in monotoning function 
#include<iostream>
using namespace std;




//print array////////////////////
void printarray(int a[],int n) //
{                              //
       for(int  i=0;i<n;i++)   //
       {                       //
        cout<<" "<<a[i];       //
        if(i<n-1)              //
        {                      //
            cout<<" ,";        // 
        }                      //
       }                       //
}                              //
/////////////////////////////////


//input array/////////////////////
void input(int a[],int s)       //
{                               //
                                //   
    for(int i=0;i<s;i++)        //
    {                           //
        cin>>a[i];              //
    }                           //
                                //
}                               //
//////////////////////////////////


int binary_search(int a[],int n,int k)   //
{  int s=0;                              //
   int e=n-1;                            //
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


int main()
{
    int s,k;
    cout<<"Enter size :";
    cin>>s;

    int a[s];

    cout<<"Enter array :";
    //input array
    input(a,s);

    cout<<"\n Entered sorting : ";

    printarray(a,s);
  
    cout<<"\nEnter key to be searched :";
    cin>>k;
    int m=binary_search(a,s,k);
    if(m==-1)
    {
        cout<<"\nElement not found !!";
    }

    else
    {
         cout<<"\nElement found at index "<< m;
    }

   

    return 0;
}




