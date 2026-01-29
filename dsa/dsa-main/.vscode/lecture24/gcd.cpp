#include<iostream>
using namespace std;

int gcd(int a,int b){


while(a!=b){

if(a>b){

    a=a-b;
}
else{
    b=b-a;
}




}
return a;


}


int main(){


cout<<gcd(66,22);
return 0;


}