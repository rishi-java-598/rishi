// priority queue have always 1st element largest
#include <iostream>
#include<set>
using namespace std;
int main() {
    //set
  set<int> s; //set only store unique element
            //even if we repeat element it only stores once
            //and it gives element in sorted order
            //slower than unordered  set
   
    s.insert(1);  //insert have O(logn) complexity due to binary search tree
    s.insert(2);
    s.insert(5);
    s.insert(4);
    s.insert(2);
    s.insert(5);  //even if we repeat element it only stores once
    s.insert(69);
    s.insert(2);
    s.insert(0);
    s.insert(66);
    
    for(int i:s)
    {
        cout<<i<<" ";
    }
    cout<<endl;
    
    s.erase(s.begin()); //needs iterator
    for(int i:s)
    {
        cout<<i<<" ";
    }
        cout<<endl;

    set<int>::iterator it=s.begin();
    it++;
      

     s.erase(it);
    
    for(auto i:s){
        cout<<i<<" ";
    }
    cout<<endl;
    cout<<"5 is presint or not :"<<s.count(5)<<endl;
    
 
    cout<<" 5 at index :"<<*it<<endl;
    
       set<int>::iterator itr=s.find(5);
       
       for(auto it=itr;it!=s.end();it++){
           cout<<*it<<" ";
       }cout<<endl;
  
    return 0;
}