// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;

void row_sum(int arr[][4],int row,int col){
    int sum1=0,sum2=0,sum3=0;
    for(int i=0;i<row;i++){
        
            for(int j=0;j<col;j++){
                               if(i==0)
                               {
                                   sum1+=arr[i][j];
                               }
                                if(i==1)
                               {
                                   sum2+=arr[i][j];
                               }
                                if(i==2)
                               {
                                   sum3+=arr[i][j];
                               }
                   
                 }
                
            }    
        
    
    
   cout<<"sum 1:"<<sum1<<endl;
   cout<<"sum 2:"<<sum2<<endl;
   cout<<"sum 3:"<<sum3<<endl;
    
}




int main() {
    int arr[3][4]={  {1,2,3,4} , {3,5,6,8} , {88,43,12,13}  };

    
    row_sum(arr,3,4);

    return 0;
}