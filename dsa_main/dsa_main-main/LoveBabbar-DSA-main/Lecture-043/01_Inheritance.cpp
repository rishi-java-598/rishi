#include <bits/stdc++.h>
using namespace std;

class Human {
    public:
    int height;
    int weight=99;
    int age;
};

class Male : public Human {

};

class Female : protected Human {
    public:
    void display() {
        cout << "Height: " << height << endl; // Not possible, as height is private in Human
        cout << "Weight: " << weight << endl; // Not possible, as weight is private in Human
        cout << "Age: " << age << endl; // Not possible, as age is private in Human
    }

};
class HH : protected Female {
    public:
    void display() {
        cout << "Height: " << height << endl; // Not possible, as height is private in Human
        cout << "Weight: " << weight << endl; // Not possible, as weight is private in Human
        cout << "Age: " << age << endl; // Not possible, as age is private in Human
    }

};

int main() {
    Male m;
    m.height = 180;
    cout << "m.height : " << m.height << endl;
    cout << "m.weight : " << m.weight << endl;
    cout << "m.age : " << m.age << endl;
    
    HH aa;
    // Not possible
    aa.display(); 
    // cout << "f.height : " << f.height << endl;
    // cout << "f.weight : " << f.weight << endl;
    // cout << "f.age : " << f.age << endl;

    return 0;
}