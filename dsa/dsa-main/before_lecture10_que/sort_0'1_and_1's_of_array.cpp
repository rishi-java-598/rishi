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
            cout<<" ,";
        }
       }
}

void input(int a,int s)
{
     //input array
    for(int i=0;i<s;i++)
    {
        cin>>a[i];
    }

}






//main function
int main()
{
    int s;
    cout<<"Enter size :";
    cin>>s;

    int a[s];

    cout<<"Enter binary array :";
    //input array
   input(a,s);

    cout<<"\n array before sorting : ";

    printarray(a,s);

    // sort(a,s);

    cout<<"\n array after sorting : ";

    printarray(a,s);

   return 0;

}