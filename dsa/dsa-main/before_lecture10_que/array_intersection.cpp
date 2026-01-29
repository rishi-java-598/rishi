//this program is to swap alternate value of array
#include<iostream>
#include<math.h>
using namespace std;

//input array
void input(int a[],int n)
{
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    
    }
}




//print array
void printarray(int a[],int n)
{
       for(int  i=0;i<n;i++)
       {
        cout<<" "<<a[i];
       }
}

//intersection function 

void intersection(int a[],int b[],int s,int x)
{int f=0;
 
        for(int i=0;i<s;i++)
        {
            for ( int j=0;j<x;j++)
            {
               if(a[i]==b[j])
                {
                    cout<<" "<<a[i];
                    f++;
                }
            }
            
        }
if(f==0)
{
    cout<<"\nno elements are same in both array !";
}
}




//main function
int main()
{
    int s,x;
    cout<<"Enter size of array no.1 :";
    cin>>s;
    cout<<"Enter size of array no.2 :";
    cin>>x;
    int a[s];
    int b[x];

    cout<<"Enter array 1 :";
    input(a,s);
    cout<<"Enter array 1 :";
    input(b,x);
//////////////////////////////////////////////////////////////
    cout<<"\n  array  1 : ";

    printarray(a,s);

    cout<<"\narray  2 : ";

    printarray(b,x);
     
    cout<<"\nelements which intersect in array 1 and 2 are :";

    intersection(a,b,s,x);

    return 0;



}