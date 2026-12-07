#include <bits/stdc++.h>
using namespace std;

#define WHITE 0
#define GRAY 1
#define BLACK 2

void BFS(vector<int> graph[], int color[], int start) {

    queue<int> Q;

    color[start] = GRAY;
    Q.push(start);

    while (!Q.empty()) {

        int u = Q.front();
        Q.pop();

        for (int v : graph[u]) {

            if (color[v] == WHITE) {
                color[v] = GRAY;
                Q.push(v);
            }
        }

        color[u] = BLACK;
    }
}

int main() {

    int V, E;
    cin >> V >> E;

    vector<int> graph[V + 1];

    for (int i = 0; i < E; i++) {

        int u, v;
        cin >> u >> v;

        graph[u].push_back(v);
        graph[v].push_back(u);
    }

    int color[V + 1];

    for (int i = 1; i <= V; i++) {
        color[i] = WHITE;
    }

    int components = 0;

    for (int i = 1; i <= V; i++) {

        if (color[i] == WHITE) {

            components++;

            BFS(graph, color, i);
        }
    }

    cout << components << endl;

    return 0;
}

/*
Example
Input
7 4
1 2
2 3
4 5
6 7
Output
3
*/
