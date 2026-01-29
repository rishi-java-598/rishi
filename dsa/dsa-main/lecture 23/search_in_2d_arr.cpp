// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;
bool ispresent(int arr[][4]/*we have to give no. of coloms in 2d array*/,int t,int row,int col){
    
    for(int i=0;i<row;i++){
        
            for(int j=0;j<col;j++){
                 
                 if(t==arr[i][j]){
                     return 1;
                 }
                
            }    
        
    
    }
   return 0; 
    
}




int main() {
    int arr[3][4]={  {1,2,3,4} , {3,5,6,8} , {88,43,12,13}  };
    int t;
    cout<<"enter target :";
    cin>>t;
    
    if(ispresent(arr,t,3,4)){
        cout<<"its present ";
    }
    else{
              cout<<"its not present ";
  
    }

    return 0;
}