#include<iostream>
using namespace std;
int sqrt(int n,int s)   
{                             
                            
   int   e=n;                             
   int mid=(s+(n))/2;                    
                                         
   while (s<=e)                          
   {                                     
            if(mid*mid==n)                
            {
                return mid;
                
            }           
                                         
            if(mid*mid>n)                 
            {                            
                e=mid-1;                 
            }                            
                                         
            if(mid*mid<n)            
            {                            
                s=mid+1;                 
            }                            
     mid=(s+(e))/2;                      
   }   
   return -1;                            
}               
int main()
{
    int n;
    cout<<"enter n:";
    cin>>n;
    cout<<"sqrt of "<<n<<" is "<<sqrt(n,0);
    return 0;
}