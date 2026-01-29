#include<iostream>
using namespace std;

int main() {

    int arr[5] = {1,2,3,4,5};
    char ch[6] = "abce";


    cout << arr << endl;
    //attention here
    cout << ch << endl;
    // for(auto i : ch)cout<<i<<" ";
    
    char *c = &ch[0];
    //prints entire string
    cout << c <<*c<< endl;

    char temp = 'z\0';
    char *p = &temp;

    cout << p <<" "<<&temp<< endl;


    return 0;
}