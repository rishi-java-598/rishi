#include<iostream>
#include<algorithm>
#include<vector>
#include<bits/stdc++.h>
using namespace std;

                   

int main() {
    
  vector<int> v; 

           v.push_back(1);
             
           v.push_back(2);
           v.push_back(3);
         
           v.push_back(45);
                      
                                   v.push_back(14);


cout<<"finding 14->"<<binary_search(v.begin(),v.end(),14)<<endl;
    
cout<<"lower bouund ->"<<lower_bound(v.begin(),v.end(),3)-v.begin()<<endl;
 
int a=3;
int b=5;

cout<<"max ->"<<max(a,b)<<endl;
swap(a,b);
cout<<endl<<"a->"<<a<<endl;
string str="abcd";
reverse(str.begin(),str.end());
cout<<"\n"<<str<<endl;

cout<<"before rotating :"<<endl;

for(int i:v)
{
    cout<<i<<" ";
}

rotate(v.begin(),v.begin()+1,v.end());
cout<<"after rotating :"<<endl;
for(int i:v)
{
    cout<<i<<" ";
}
//sorting
sort(v.begin(),v.end());   //this works on intro sort
// intro sort made up of three algos heap sort,quick sort,insertion sort
cout<<endl;
for(int i:v)
{
    cout<<i<<" ";
}


           
    return 0;
}