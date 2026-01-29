// priority queue have always 1st element largest
#include <iostream>
#include<map>
using namespace std;
int main() {
    //map
  map<int,string> m; 
    // all operation in this implementation have 0(logn)
    //map has key value pair
    //and it gives element in sorted order
           
   m[1]="Kendrick lamar"; //assigning value="rishi" to key=1
   m[2]="Tyler";
   m[13]="Old Kanye";
   m[5]="Drake";
   m[6]="j.cole";
   m.insert({4,"YO YO"}); //another way
   cout<<"before erase :"<<endl;
   
    for(auto i:m)
    {
        cout<<i.first<<" "<<i.second<<endl;
    }
    cout<<endl;
    cout<<" 13 present or not :"<<m.count(13)<<endl;
    
        cout<<endl<<endl;

    
    m.erase(13); //needs iterator
    for(auto i:m)
    {
            cout<<i.first<<" "<<i.second<<endl;   
    }
        
   auto it=m.find(5);
    
    cout<<endl<<endl;
    
    for(auto i=it;i!=m.end();i++){
        cout<<(*i).first<<" "<<(*i).second<<endl;
    }
    return 0;
}