//it is created  and implemented by doubly ended list
//it does not have direct access

// Online C++ compiler to run C++ program online
#include <iostream>
#include<list>
using namespace std;
int main() {
   
   
                                           
   
  
   list<int> l;
   l.push_back(1);
   l.push_front(2);
   cout<<"size before pop:"<<l.size()<<endl;
   for(int i:l){
       cout<<i<<" ";
   }
   l.pop_front();
   l.pop_back();
      cout<<"size after pop :"<<l.size()<<endl;
     l.push_back(1);
     l.push_front(2);
      l.push_back(1);
     l.push_front(2);
    list<int> n(l); //copying l into new
      cout<<"before erasing ;"<<endl;
     for(int i:n){
       cout<<i<<" ";
   }cout<<endl;
    n.erase(n.begin());
    
     cout<<"after efter erasing :"<<endl;
     for(int i:n){
       cout<<i<<" ";
   }cout<<endl;
    
     cout<<"size of list :"<<n.size();

    return 0;
}