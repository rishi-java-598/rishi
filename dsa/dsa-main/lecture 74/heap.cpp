#include <bits/stdc++.h>
using namespace std;

class heap
{

public:
    int arr[100];
    int size;

    heap()
    {
        size = 0;
        arr[0] = -1;
    }

    void insert(int d)
    {
        size += 1;
        int index = size;
        arr[index] = d;

        while (index > 1)
        {
            int parent = index / 2;
            if (arr[parent] < arr[index])
            {
                swap(arr[parent], arr[index]);
                index = parent;
            }
            else
            {
                return;
            }
        }
    }

    void print()
    {
        cout << endl;
        for (int i = 1; i <= size; i++)
        {
            cout << arr[i] << " ";
        }
    }

    void deleteFromHeap()
    {

        if (!size)
        {
            cout << "Nothing to delete !!";
            return;
        }

        arr[1] = arr[size];
        size--;

        int i = 1;

        while (i < size)
        {

            int l = i * 2;
            int r = i * 2 + 1;

            if (l < size && arr[l] > arr[i])
            {

                swap(arr[l], arr[i]);
                i = l;
            }
            else if (r < size && arr[l] > arr[i])
            {

                swap(arr[r], arr[i]);
                i = r;
            }
            else
            {
                return;
            }
        }
    }

};




void heapify(int arr[],int n,int i){

    int largest = i;
    int l = 2*i;
    int r = 2*i+1;
 
    if( l < n && arr[largest] < arr[l]) {

        largest=l;

    }
    if( r < n && arr[largest] < arr[r]){

        largest=r;

    }

    if(largest!=i){

        swap(arr[i],arr[largest]);
        heapify(arr,n,largest);

    }


}


void heapifyforSort(int arr[],int n,int i){

    int largest = i;
    int l = 2*i;
    int r = 2*i+1;
 
    if( l <= n && arr[largest] < arr[l]) {

        largest=l;

    }
    if( r <= n && arr[largest] < arr[r]){

        largest=r;

    }

    if(largest!=i){

        swap(arr[i],arr[largest]);
        heapifyforSort(arr,n,largest);

    }


}




void heapSort(int arr[], int n){

    int size =n;
    
    while(size>1){

        swap(arr[1],arr[size]);
        size--;

        heapifyforSort(arr,size,1);

    }




}






int main()
{

    heap h;

    h.insert(22);
    h.insert(2);
    h.insert(52);
    h.insert(552);
    h.print();
    h.deleteFromHeap();
    h.print();
    h.deleteFromHeap();
    h.print();


    int arr[6]={-1,54,53,55,52,50};
    int n = 5;

    for(int i=n/2;i>0;i--){
        heapify(arr,n,i);
    }


    cout<<"Heapified array is " <<endl;
        for (int i = 1; i <= n; i++)
        {
            cout << arr[i] << " ";
        }



    heapSort(arr,n);

    cout<<"Heapified array after heapsort is " <<endl;
        for (int i = 1; i <= n; i++)
        {
            cout << arr[i] << " ";
        }


    return 0;
}