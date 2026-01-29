#include <iostream>
#include <vector>
//.capacity becomes double when its filled
// size print how many blocks are assigned a value

using namespace std;
int main() {

  vector<int> v; // normal initializtion without knowing size

  cout << "size ->" << v.capacity() << endl;
  v.push_back(1);                              // inserting element
  cout << "size ->" << v.capacity() << endl;
  v.push_back(2);
  cout << "size ->" << v.capacity() << endl;
  v.push_back(3);
  cout << "size ->" << v.capacity() << endl;
  cout << "element at 2 : " << v.at(2);

  // printing vector
  cout << "vector =";
  for (int i : v) {
    cout << " " << i;
  }
  // print element using at
  cout << "\n element at 1 is " << v.at(1);
  // size
  int size = v.size();

  cout << "\n front element :" << v.front();
  cout << "\n last element :" << v.back();

  // printing vector
  cout << "\nvector =";
  for (int i : v) {
    cout << " " << i;
  }
 
  //poping last element
  v.pop_back();

  cout << "\nvector =";
  for (int i : v) {
    cout << " " << i;
  }

cout<<"\nsize before clear "<<v.size();
v.clear();
cout<<"\nsize before clear "<<v.size()<<endl;

//////////////////////

//creating vector by knowing size
vector<int> a(5,1);//this will create a vector of size 5 and initialize all values by 1

  vector<int> b(a);//this will create a vector b and copy all elements of a in it
  
  for(int i:b)
    {
    cout<<" "<<i;
    }
  





  
}