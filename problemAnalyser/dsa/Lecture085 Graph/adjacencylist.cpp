#include<iostream>
#include<unordered_map>
#include<list>
using namespace std;
 
template <typename T>
class graph{
    public:
    unordered_map<T,list<T>> adj;
    void addEdge(T u ,T v, bool direction){
         //direction==0-->undirected graph
         //direction==1-->directed graph

        //  create edge from u to v
        adj[u].push_back(v);
        if(direction==0){
            adj[v].push_back(u);
        }
    }
    void printAdjList(){
        for(auto i:adj){
            cout<<i.first<<"-->";
            for(auto j:i.second){
                cout<<j<<" ,";
            }
            cout<<endl;
        }
    }
};

int main(){
//ios::sync_with_stdio(false);
//→ Disables that sync, making cin/cout faster.
//cin.tie(0);
//→ “Unties” cin from cout. Normally, every cin flushes the cout buffer first — disabling it avoids unnecessary waiting.
   ios::sync_with_stdio(false);
   cin.tie(0);
    int n;
    cout<<"Enter the no. of edges"<<endl;
    cin>>n;
    int m; 
    cout<<"Enter the no. of node "<<endl;
    cin>>m;

    graph<int> g;
    for(int i=0; i<m;i++){
        int u,v;
        cin>>u>>v; 
        //creating undireced graph
        g.addEdge(u,v,0);
    }
    g.printAdjList();
   return 0; 
}