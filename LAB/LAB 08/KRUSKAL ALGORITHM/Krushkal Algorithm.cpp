#include<bits/stdc++.h>
using namespace std;

#define MAX 100

struct Edge{
    int u, v, w;
};

int parent[MAX];

int find_parent(int x){
    if(parent[x] !=  x){
        parent[x] = find_parent(parent[x]);
    }
    return parent[x];
}



void Union(int u, int v){
    parent[find_parent(u)] = find_parent(v);
}


void kruskal(Edge edges[], int V, int E){
    for(int i = 0; i < E - 1; i++){
        for(int j = 0; j < E - i - 1; j++){
            if(edges[j].w > edges[j + 1].w){
                swap(edges[j], edges[j + 1]);
            }
        }
    }
    
    for(int i = 0; i < V; i++){
        parent[i] = i;
    }
    
    int total = 0, count = 0;
    for(int i = 0; i < E && count < V - 1; i++){
        int u = edges[i].u;
        int v = edges[i].v;

        if(find_parent(u) != find_parent(v)){
            cout << u << " - " << v << " " << edges[i].w << endl;
            Union(u, v);
            total += edges[i].w;
            count++;
        }
    }
    
    if(count != V - 1){
        cout << "MST doesn't exist";
    }
    else{
        cout << "Total weight " << total << endl;
    }
}

int main(){
    Edge edges[MAX];
    int V, E;
    cout << "Enter number of vertex and edges: ";
    cin >> V >> E;
    for(int i = 0; i < E; i++){
        cin >> edges[i].u >> edges[i].v >> edges[i].w;
    }
    kruskal(edges, V, E);
    
    return 0;
}
