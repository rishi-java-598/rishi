#include<iostream>
using namespace std;

int main() {

    int arr[5] = {1,2,3,4,5};
    // char ch[6] = "abc\0de";
    char ch[6] = {'a','b','c','\0','d'};


    cout << "arr : " << arr << endl;
    cout << "ch : " << ch << endl;
    
    char *c = &ch[0];
    cout <<&ch[0] << endl; // Prints address of first character
    // Prints entire string
    cout << c << endl;

    char temp = 'z';
    char *p = &temp;
    cout << "p : " << p << endl;

    return 0;
}