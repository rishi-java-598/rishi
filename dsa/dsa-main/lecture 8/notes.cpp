// program to calculate no. of notes of 100,50,20 and 1 in a given amount
#include <iostream>
#include<math.h>

using namespace std;
int main() {
  int am;
 cout<<"ENTER AMOUNT :";
 cin>>am;

 int hun;
 int fif;
 int twen;
 int one;

 for(int i=1;i<=4;i++)
 {
     switch(i)
     {
                 case 1 : {
                     hun=am/100;
                     am=am%100;
                     
                 }
                 break;
                 case 2:{
                     fif=am/50;
                     am=am%50;
                     
                 }
                 break;
                 case 3 :{
                     twen=am/20;
                     am=am%20;
                     
                 }
                 break;
                 case 4:{
                    one=am/1;
                     am=am%1;
                     
                 }
                 break;
                 
        }
     
     
 }
 cout<<"\nhundreds"<<hun;
 cout<<"\nfifties"<<fif;
 cout<<"\ntwenties"<<twen;
 cout<<"\nones:"<<one;
    return 0;
}