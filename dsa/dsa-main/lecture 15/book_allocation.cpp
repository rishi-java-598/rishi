
#include<iostream>
using namespace std;

bool ispossible(int arr[],int n,int m,int mid)
{
  int stu_count=1;
  int pagesum=0;

          for(int i=0;i<n;i++)
		  {
             if(pagesum+arr[i]<=mid)
			 {
				 pagesum+=arr[i];
			 }
            else
			{
				stu_count++;
				if(stu_count>m ||arr[i]>mid)
				{
					return false;
				}
						  pagesum=arr[i];
			}
		  }return true;
}


int allocateBooks(int arr[], int n, int m)
{
	int sum=0;
	for(int i=0;i<n;i++)
	{
           sum+=arr[i];
	}
int s=0,ans=-1;
int e=sum;
int mid=(s+e)/2;

while(s<=e)
{
	if(ispossible(arr,n,m,mid))
	{    ans=mid;
		e=mid-1;
	}
	else
	{
     s=mid+1;
	}

mid=(e+s)/2;


}
return ans;


}

int main()
{
    int arr[]={2,4,6,8};
    int m=2;
    cout<<allocateBooks(arr,4,2);
    
    return 0;
    
}