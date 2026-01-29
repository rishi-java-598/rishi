//this program is to swap alternate value of array
#include<iostream>
#include<math.h>
using namespace std;
//print array
void printarray(int a[],int n)
{
       for(int  i=0;i<n;i++)
       {
        cout<<" "<<a[i];
        if(i<n-1)
        {
            cout<<",";
        }
       }
}

//swapping function 

void swap(int a[],int n)
{
  int t;
      
        for(int i=0,j=1;j<n)
        {
            t=a[i];
            a[i]=a[j];
            a[j]=t;

            i=i+2;
            j=j+2;
        }

}




//main function
int main()
{
    int s;
    cout<<"Enter size :";
    cin>>s;

    int a[s];

    cout<<"Enter array :";
    //input array
    for(int i=0;i<s;i++)
    {
        cin>>a[i];
    }

    cout<<"\n array before swapping  : ";

    printarray(a,s);

    swap(a,s);

    cout<<"\n array after swapping  :  ";

    printarray(a,s);

return 0;
}