#include<bits/stdc++.h>
using namespace std;
#define MAX 1001

class Queue{
public:

int arr[MAX];
int rear;
int qfront;
int size;


Queue(){

    size=MAX;
    rear = 0;
    qfront = 0;
}

bool isEmpty(){

    if(qfront == rear){
        return true;
    }
    return false;
}

void enqueue(int data){

if(rear == size){
    cout<<"overflow ";
    return;
}
else{

    arr[rear++]= data;
}
}

int dequeue(){

if(qfront == rear){
    cout<<"underflow ";
    return -1;
}
return arr[qfront++];


}





};


int main(){

    Queue q;
    for(int i=1;i<1009;i++){
        q.enqueue(i);
    }
    for(int i=1;i<1009;i++){
        cout<<q.dequeue()<<",";
    }
    



    return 0;

}