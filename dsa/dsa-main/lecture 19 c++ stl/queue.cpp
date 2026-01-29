// Online C++ compiler to run C++ program online
#include <iostream>
#include<queue>
using namespace std;
int main() {
   queue<string> q;
   q.push("Rishi ");
      q.push("Raj ");
   q.push("Sharma ");
   
   cout<<"Size before pop :"<<q.size()<<endl;
    cout<<"first element :"<<q.front()<<endl;
   q.pop();
       cout<<"first element :"<<q.front()<<endl;

   cout<<"size after pop :"<<q.size()<<endl;
  
   cout<<"Empty or not :"<<q.empty()<<endl;
  

    

    return 0;
}