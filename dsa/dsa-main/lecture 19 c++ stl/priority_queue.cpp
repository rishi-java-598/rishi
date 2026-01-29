// priority queue have always 1st element largest
#include <iostream>
#include<queue>
using namespace std;
int main() {
    //max heap
   priority_queue<int> maxi; 
    //based on max heap poped element or  
    //first element always be largest  
    //min heap
    priority_queue<int,vector<int>,greater<int>> mini;
    //based on mini heap poped element or  
    //first element always be smallest
    maxi.push(1);
    maxi.push(2);
    maxi.push(3);
    maxi.push(4);
    int n=maxi.size();
    for(int i=0;i<n;i++)
    {
        cout<<maxi.top()<<" ";
        maxi.pop();
    }
    
    mini.push(1);
    mini.push(2);
    mini.push(3);
    mini.push(4);
    cout<<endl;
     int s=mini.size();
     for(int i=0;i<s;i++)
    {
        cout<<mini.top()<<" ";
        mini.pop();
    }
    cout<<"khali h kya bhai ?? ->"<<mini.empty();
  
    return 0;
}