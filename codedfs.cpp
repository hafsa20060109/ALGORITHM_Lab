#include<bits/stdc++.h>
using namespace std;

#define white 0
#define gray 1
#define black 2

#define MAX 100

void DFS_Visit(int graph[MAX][MAX], int V, int u, int colour[MAX]) {

    colour[u] = gray;

    cout << u << " ";

    for(int v = 0; v < V; v++) {

        if(graph[u][v] == 1 && colour[v] == white) {

            DFS_Visit(graph, V, v, colour);
        }
    }

    colour[u] = black;
}

void DFS(int graph[MAX][MAX], int V, int start) {

    int colour[MAX];

    for(int i = 0; i < V; i++) {

        colour[i] = white;
    }

    DFS_Visit(graph, V, start, colour);
}

int main() {

    int graph[MAX][MAX] = {0};

    int V, E;

    cout << "Enter vertices and edges: ";
    cin >> V >> E;

    cout << "Enter edges:" << endl;

    for(int i = 0; i < E; i++) {

        int u, v;

        cin >> u >> v;

        graph[u][v] = 1;
        graph[v][u] = 1;
    }

    int start;

    cout << "Enter source vertex: ";
    cin >> start;

    cout << "DFS Traversal: ";

    DFS(graph, V, start);

    return 0;
}
