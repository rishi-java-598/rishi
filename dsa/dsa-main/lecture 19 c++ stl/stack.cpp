// Online C++ compiler to run C++ program online
#include <iostream>
#include<stack>
using namespace std;
int main() {
   stack<string> st;
   st.push("Rishi ");
      st.push("Raj ");
   st.push("Sharma ");
   
   cout<<"Top element :"<<st.top()<<endl;
   st.pop();
   
   cout<<"size of element :"<<st.size()<<endl;
   cout<<"Empty or not :"<<st.empty()<<endl;
   
    return 0;
}