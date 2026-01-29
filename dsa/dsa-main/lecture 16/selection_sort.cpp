//selection sort
#include <iostream>
using namespace std;

void print(int a[],int n)
{
    for(int i=0;i<n;i++)
    {
        cout<<a[i]<<" ";
    }
}

void sort(int a[],int n)
{
    int i=0,t;
    int mindex;
     for(int i=0;i<n-1;i++)
     {
         mindex=i;
            for(int j=i+1;j<n;j++)
            {
                if(a[mindex]>a[j])
                {
                   mindex=j;
                }
            }
            swap(arr[mindex,arr[i]]);
     }
    
    
}




int main()
{
    int a[]={64,25,12,22,11};
    int n=sizeof(a)/sizeof(a[0]);
    
    cout<<"Original array :";
    print(a,n);
    sort(a, n);
    cout<<" sorted array :";
    print(a,n);
}





// // Online C++ compiler to run C++ program online
// #include <iostream>
// #include <climits>
// using namespace std;

// void selection(int *a,int n)
// {
//     for(int i=0;i<n-1;i++){
        
//         int min = INT_MAX;
//         int index;
        
//         for(int j=i;j<n;j++){
        
//             if(a[j]<=min)
//             {
//                 min=a[j];
//                 index=j;
//             }
            
//         }
//         int t =a[index];
//         a[index]=a[i];
//         a[i]=t;
        
        
//     }
// }

// void print(int* a, int n)
// {
//     for(int i=0;i<n;i++){
//         cout<<" "<<*(a+i);
//     }
    
// }




// int main() {
//     int a[]={3,4,2,7,45,2,1,9};
   
//     print(a,8);
//     selection(a,8);
//     cout<<"\n";
//     print(a,8);
    
    

//     return 0;
// }