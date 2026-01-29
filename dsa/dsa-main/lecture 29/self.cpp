// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;

int main() {
    
    int row,col;
    cout<<"Enter no. of Rows :";
    cin>>row;
    cout<<"Enter no. of Columns :";
    cin>>col;
    
    cout<<"Creating Array !!"<<endl;
    
    int **arr = new int*[row];
    for(int i=0;i<row;i++){
        
        arr[i]= new int[col];
        
    }
    
    cout<<"Array Created !!"<<endl;
    
    cout<<"Input in Array :"<<endl;
    
    for(int i=0;i<row;i++){
        
        for(int j=0;j<col;j++){
            
            cin>>arr[i][j];
        }
    }
    
    cout<<"Input in Array done !!";
    
    
    cout<<"Printing Array :"<<endl;
    
    for(int i=0;i<row;i++){
        
        for(int j=0;j<col;j++){
            
            cout<<" "<<arr[i][j];
        }
        cout<<endl;
    }
    
    cout<<"Printing Array done !!";
    
    cout<<"Deallocating memory :";
    
    for(int i=0;i<row;i++){
        
        delete []arr[i];
        
    }

    delete []arr;
    
    cout<<"Deallocating memory done !!";


    return 0;
}