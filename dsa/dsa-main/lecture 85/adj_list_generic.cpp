#include<bits/stdc++.h>
using namespace std;

template <typename T>

class Graph{

public:

    unordered_map<T,list<T>> adj;

    void add_node(T u ,T v,bool directed){

        adj[u].push_back(v);

        if(directed==0){
            adj[v].push_back(u);
        }


    }

    void printGraph(){

        for(auto i: adj){

            cout << i.first<<"->";
            for(auto j:i.second){
                cout<< j<<",";
            }
        cout<<endl;
        }

    }


};


int main(){
    int n,e;
    Graph<int> g;
    bool directed;
    cout<<"Enter graph is directed or not :";
    cin>>directed;

    cout<<"\nEnter no. of nodes :";
    cin>>n;

    cout<<"\nEnter no. of edges :";
    cin>>e;

    cout<<"\nEnter edges : \n";
    for(int i=0;i<e;i++){
        int u,v;
        cin>>u>>v;

        g.add_node(u,v,directed);

    }

    g.printGraph();


return 0;
}