#include <iostream>
#include<algorithm>
#include<vector>
using namespace std;
int main() {
    int n,count;
    
    cout<<"enter no. :";
    cin>>n;
    
    vector<bool> v(n+1,true); 
    
    v[0]=v[1]=false;
    
    for(int i=2;i<=n;i++)
    {
        if(v[i]){
        count++;
                    for(int j=i*2;j<=n;j+=i)
                    {
                        v[j]=false;
                    }
        }
    }
           
        cout<<count;


           
    return count;
}