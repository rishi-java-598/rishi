// Online C++ compiler to run C++ program online
#include <iostream>
#include<deque>
using namespace std;
int main() {
   
   deque<int> d;
   d.push_back(1);
   d.push_front(2);
   
   for(int i:d){
       cout<<i<<" ";
   }
   
   d.pop_back();
   
   for(int i:d){
       cout<<"\n"<<i<<" ";
   }
     d.push_back(1);
   d.push_front(2);
   cout<<"\n 2nd element :"<<d.at(2);
   cout<<"\n 1st element :"<<d.front();
   cout<<"\n last element :"<<d.back();
   cout<<"\nempty or not :"<<d.empty()<<endl;
   
    for(int i:d){
       cout<<"\n"<<i<<" ";
   }
  
   cout<<"\nbefore erasing size :"<<d.size();
   d.erase(d.begin()+1);  //it will delete the first element
   //in this we have to give what and how much to be erased
   
   // capacity of it before and after erasing will be same 
   //but capacity fun did not work on it
    for(int i:d){
       cout<<"\n"<<i<<" ";
   }
    cout<<"\nafter erasing size :"<<d.size();
  
   

    return 0;
}