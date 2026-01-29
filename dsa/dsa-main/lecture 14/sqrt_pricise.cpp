#include<iostream>
using namespace std;


long long int sqrt(int n,int s)   
{                             
                            
    int   e=n;                             
    long long mid=(s+(n))/2;                    
    int ans=-1;                              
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
            {               ans=mid;             
                s=mid+1;                 
            }                            
     mid=(s+(e))/2;                      
   }   
   return ans;                            
}               

double moreprecision(int n,int p,int temp)
{   
    double factor=1;
    double ans= temp;
 for(int i=0;i<p;i++)
 {
    cout<<factor<<" "<<ans<<endl;
     factor=factor/10; 

 for(double j=ans;j*j<n;j=j+factor)
 {
        cout<<j<<" "<<endl;

     ans=j;
 }
 }


    return ans;
}
int main()
{
    int n;
    cout<<"enter n:";
    cin>>n;
    int t=sqrt(n,0);
    
    
    cout<<"sqrt of "<<n<<" is "<<moreprecision(n,3,t);
    return 0;
}