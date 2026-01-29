#include <bits/stdc++.h> 
void bubbleSort(vector<int>& arr, int n)
{   
    // Write your code here.
int t;
for(int i=n;i>1;i--)
{    bool swapped=false;

        for(int j=0;j<i-1;j++)
        {    
        
            if(arr[j]>arr[j+1]){
               swap(arr[j],arr[j+1]);
            swapped=true;   
            }
            else
            continue;

        }
if(swapped==false)
break;//already sorted
}
}





///another one

// Online C++ compiler to run C++ program online
// #include <iostream>
// using namespace std;

// void bubble(int *a,int n)
// { bool swapped = false;
//     for(int i=0;i<n;i++){
        
//             for(int j=0;j<n-i;j++)
//             { 
//                 if(*(a+j)>*(a+j+1)){

//                     int t=*(a+j);
//                     *(a+j)=*(j+a+1);
//                     *(j+a+1)=t;
  //                  swapped=true;
//                    }
                
//              
    //
//             }
        
  //      if(swapped = false){
      //                              break;
 // }
//     }
    
    
    
// }

// void print(int* a, int n)
// {
//     for(int i=0;i<n;i++){
//         cout<<" "<<*(a+i);
//     }
    
// }




// int main() {
//     int a[]={3,4,2,7,45,2,1,9};
   
//     print(a,8);
//     bubble(a,8);
//     cout<<"\n";
//     print(a,8);
    
    

//     return 0;
// }


#include<vector>
using namespace std;
void bubbleSort(vector<int>& arr, int n)
{   
    for(int i = 1; i<n; i++) {
        //for round 1 to n-1
        bool swapped = false;
        
        for(int j =0; j<n-i; j++) {
            
            //process element till n-i th index
            if(arr[j] > arr[j+1]) {
                swap(arr[j], arr[j+1]);
                swapped = true;
            }
            
        }
        
        if(swapped == false) {
            //already sorted
            break;
        }
           
    }
}